#include "../LuaLibrary.hpp"
#include "../LuaModule.hpp"

#include "game/rdr/Scripts.hpp"
#include "game/rdr/ScriptFunction.hpp"
#include "game/backend/ScriptPatches.hpp"
#include "core/memory/PointerCalculator.hpp"
#include "script/types.hpp"


namespace Terminus::LuaJIT
{
	class LuaScrLib : public LuaLibrary
	{
		using LuaLibrary::LuaLibrary;

	private:
		class ScrPatchWrapper
		{
		public:
			ScrPatchWrapper() = default;
			explicit ScrPatchWrapper(std::shared_ptr<ScriptPatches::Patch> patch) :
			    m_Patch(patch)
			{
			}

			bool Apply() const
			{
				if (!m_Patch)
					return false;

				m_Patch->Enable();
				return true;
			}

			bool Restore() const
			{
				if (!m_Patch)
					return false;

				m_Patch->Disable();
				return true;
			}

			bool IsApplied() const noexcept
			{
				return m_Patch ? m_Patch->IsEnabled() : false;
			}

			bool IsValid() const noexcept
			{
				return static_cast<bool>(m_Patch);
			}

		private:
			std::shared_ptr<ScriptPatches::Patch> m_Patch;
		};

		static void _RunAsScript(joaat_t hash, sol::protected_function fn)
		{
			if (auto scr = Scripts::FindScriptThread(hash))
				Scripts::RunAsScript(scr, fn);
			else
				LOG(FATAL) << "[RunAsScript]: Thread not found!";
		}

		static ScrPatchWrapper _AddScriptPatch(joaat_t hash, bool isMp, const std::string& pattern, int32_t offset, sol::table patchBytes, sol::this_state s)
		{
			sol::state_view Lua(s);
			auto luaModule = GetModuleFromLuaState(s.lua_state());
			if (!luaModule)
			{
				LOG(FATAL) << "Failed to add script patch! Owner module is null";
				return ScrPatchWrapper();
			}

			std::vector<uint8_t> bytes;
			for (const auto& [_, v] : patchBytes)
			{
				if (!v.is<int>())
				{
					luaL_error(Lua, "Invalid table value!");
					return ScrPatchWrapper();
				}

				const int value = v.as<int>();
				if (value < 0 || value > 255)
				{
					luaL_error(Lua, "Byte value out of range!");
					return ScrPatchWrapper();
				}

				bytes.push_back(static_cast<uint8_t>(value));
			}

			auto patch = ScriptPatches::AddPatch(hash, isMp, pattern, offset, bytes);
			if (!patch)
			{
				LOG(FATAL) << "Failed to add script patch!";
				return ScrPatchWrapper();
			}

			luaModule->m_ScriptPatches.push_back(patch);
			return ScrPatchWrapper(patch);
		}
	public:
		void Register(sol::state& L) override
		{
			//clang-format off

			/*@terminus.class ScriptPatch
			* description
				A wrapper returned by `Script.AddScriptPatch`.
			
			* method IsValid
			* return boolean
			
			* method Apply Applies the patch.
			* return boolean
			
			* method Restore Restores the patch.
			* return boolean
			
			* method IsApplied Returns whether this patch is currently applied or not.
			* return boolean
			@*/
			L.new_usertype<ScrPatchWrapper>("ScriptPatch", sol::no_constructor,
				"Apply",     &ScrPatchWrapper::Apply,
				"Restore",	 &ScrPatchWrapper::Restore,
				"IsApplied", &ScrPatchWrapper::IsApplied,
				"IsValid",   &ScrPatchWrapper::IsValid
			);

			//clang-format on

			/*@terminus.table Script

			* function RunInFiber Executes a callback in a fiber context
			* param callback<function> The callback to execute
			
			* function Sleep
			* param ms<integer> Sleep time in milliseconds
			
			* function Yield
			* param ms<integer?> Optional yield time in milliseconds
			
			* function IsActive
			* param scrName<string> Name of the game script to check. Ex: `"aberdeenpigfarm"`
			* return boolean state
			
			* function IsActive
			* param scrHash<integer> JOAAT hash of the game script to check. Ex: `0xB77D2F91`
			* return boolean state
			
			* function RequestScript
			* param scrName<string> Name of the game script to request. Ex: `"shop_horse_shop"`
			* return boolean success
			
			* function RequestScript
			* param scrHash<integer> JOAAT hash of the game script to request. Ex: `0x235ACA29`
			* return boolean success
			
			* function RunAsScript
			* param scrName<string> Name of the game script. Ex: `"net_camp_manager"`
			* param fn<function> Callback to execute once in the script's thread context.
			
			* function RunAsScript
			* param scrHash<integer> JOAAT hash of the game script. Ex: `0x7369C18A`
			* param fn<function> Callback to execute once in the script's thread context.
			
			* function IsUsingMPScripts Returns whether we're currently using multiplayer scripts.
			* return boolean
			
			* function AddScriptPatch Creates a script patch.
			* param scriptName<string> Name of the script, ex: `"net_camp_dog"`
			* param isMp<boolean> Is multiplayer
			* param pattern<string> IDA-style byte signature.
			* param offset<integer> offset from function address.
			* param patchBytes<{ [integer]: integer }> An array of bytes. Example: `{ 0x90, 0x90, 0x90 }`. This __MUST__ be a contiguous int array, otherwise the method will thorw.
			* return ScriptPatch scrPatch A ScriptPatch instance. You can call `ScriptPatch:IsValid()` to check if your patch was successfully created.
			
			* function AddScriptPatch Creates a script patch.
			* param scrHash<integer> JOAAT hash of the script, ex: `0xFD71B3B6`
			* param isMp<boolean> Is multiplayer
			* param pattern<string> IDA-style byte signature.
			* param offset<integer> offset from function address.
			* param patchBytes<{ [integer]: integer }> An array of bytes. Example: `{ 0x90, 0x90, 0x90 }`. This __MUST__ be a contiguous int array, otherwise the method will thorw.
			* return ScriptPatch scrPatch A ScriptPatch instance. You can call `ScriptPatch:IsValid()` to check if your patch was successfully created.
			@*/
			auto scrTable = L["Script"].get_or_create<sol::table>();

			scrTable["RunInFiber"] = [&](sol::protected_function fn, sol::this_state s) {
				if (auto mod = GetModuleFromLuaState(L, "Failed to run script! Module pointer is null."))
					mod->RegisterTask(std::move(fn), s);
			};

			scrTable["Sleep"] = sol::yielding([](int millis) {
				return millis;
			});

			scrTable["Yield"] = sol::yielding([](sol::optional<int> millis) {
				return millis.value_or(0);
			});

			scrTable["IsActive"] = sol::overload(
			    [](const std::string& name) {
				    return Scripts::FindScriptThread(Joaat(name)) != nullptr;
			    },
			    [](int hash) {
				    return Scripts::FindScriptThread(static_cast<joaat_t>(hash)) != nullptr;
			    });

			scrTable["RequestScript"] = sol::overload(
			    [](const std::string& name) {
				    return Scripts::RequestScript(Joaat(name));
			    },
			    [](int hash) {
				    return Scripts::RequestScript(static_cast<joaat_t>(hash));
			    });

			scrTable["RunAsScript"] = sol::overload(
				[](const std::string& name, sol::protected_function fn) {
				    _RunAsScript(Joaat(name), fn);
				},
			    [](int hash, sol::protected_function fn) {
				    _RunAsScript(static_cast<joaat_t>(hash), fn);
			    });

			scrTable["IsUsingMpScripts"] = []() {
				return Scripts::UsingMPScripts();
			};

			scrTable["AddScriptPatch"] = sol::overload(
				[](const std::string& scrName, bool isMp, const std::string& pattern, int32_t offset, sol::table patchBytes, sol::this_state s) {
					return _AddScriptPatch(Joaat(scrName), isMp, pattern, offset, patchBytes, s);
				},
			    [](int hash, bool isMp, const std::string& pattern, int32_t offset, sol::table patchBytes, sol::this_state s) {
				    return _AddScriptPatch(static_cast<joaat_t>(hash), isMp, pattern, offset, patchBytes, s);
			    });
		}
	};

	LuaScrLib _LuaScrLib;
}
