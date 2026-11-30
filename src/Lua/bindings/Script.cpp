#pragma once

#include "../LuaLibrary.hpp"
#include "../LuaModule.hpp"
#include "game/rdr/Scripts.hpp"
#include "game/rdr/ScriptFunction.hpp"
#include "game/backend/ScriptPatches.hpp"
#include "core/memory/PointerCalculator.hpp"
#include "script/types.hpp"

#include <bit>


namespace Terminus::LuaJIT
{
	class LuaScrLib : public LuaLibrary
	{
		using LuaLibrary::LuaLibrary;
	private:
		enum class eScrValueType : uint8_t
		{
			Void,
			Int,
			Float,
			Bool,
			String,
			Vector3,
			Pointer
		};

		static bool EncodeArg(eScrValueType type, const sol::object& value, std::vector<uint64_t>& args)
		{
			switch (type)
			{
			case eScrValueType::Int:
			{
				auto val = value.as<std::optional<int32_t>>();
				if (!val)
					return false;

				args.push_back(static_cast<uint64_t>(static_cast<int64_t>(*val)));
				return true;
			}
			case eScrValueType::Float:
			{
				auto val = value.as<std::optional<float>>();
				if (!val)
					return false;

				args.push_back(static_cast<float>(*val));
				return true;
			}
			case eScrValueType::Bool:
			{
				auto val = value.as<std::optional<bool>>();
				if (!val)
					return false;

				args.push_back(*val);
				return true;
			}
			case eScrValueType::String:
			{
				auto val = value.as<std::optional<const char*>>();
				if (!val)
					return false;

				args.push_back(reinterpret_cast<uint64_t>(*val));
				return true;
			}
			case eScrValueType::Vector3:
			{
				auto val = value.as<std::optional<Vector3>>();
				if (!val)
					return false;

				args.push_back(std::bit_cast<uint32_t>(val->x));
				args.push_back(std::bit_cast<uint32_t>(val->y));
				args.push_back(std::bit_cast<uint32_t>(val->z));
				return true;
			}
			case eScrValueType::Pointer:
			{
				auto val = value.as<std::optional<PointerCalculator>>();
				if (!val)
					return false;

				args.push_back(*val->As<uint64_t*>());
				return true;
			}
			default: return false;
			}
		}
	public:
		void Register(sol::state& L) override
		{
			// clang-format off

			/*@terminus.enum eScrValueType
			* field Void<0>
			* field Int<1>
			* field Float<2>
			* field Bool<3>
			* field String<4>
			* field Vector3<5>
			* field Pointer<6>
			@*/
			L.new_enum("eScrValueType",
				"Void",    eScrValueType::Void,
				"Int",     eScrValueType::Int,
				"Float",   eScrValueType::Float,
				"Bool",    eScrValueType::Bool,
				"String",  eScrValueType::String,
				"Vector3", eScrValueType::Vector3,
				"Pointer", eScrValueType::Pointer
			);

			/*@terminus.class ScrFuncArgDescriptor
			* description
				This is not a real class, this is just a LuaLS typedef used in `Script.CallScriptFunction`
			
			* field [1]<eScrValueType> Type enum
			* field [2]<any Any value> except `nil`
			@*/

			/*@terminus.class ScriptPatch
			* description
				A wrapper returned by `Script.MakePatch`.
			
			* method IsValid
			* return boolean
			
			* method Apply Applies the patch.
			*
			
			* method Restore Restores the patch.
			*
			
			* method IsApplied Returns whether this patch is currently applied or not.
			* return boolean
			@*/
			L.new_usertype<ScriptPatches::Patch>("ScriptPatch", sol::no_constructor,
				"Apply",     &ScriptPatches::Patch::Enable,
				"Restore",   &ScriptPatches::Patch::Disable,
				"IsApplied", &ScriptPatches::Patch::IsEnabled
			);

			// clang-format on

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
			
			* function RunAsScript
			* param scrName<string> Name of the game script. Ex: `"net_camp_manager"`
			* param fn<function> Callback to execute once in the script's thread context.
			
			* function IsUsingMPScripts Returns whether we're currently using multiplayer scripts.
			* return boolean
			
			* function MakePatch Creates a script patch.
			* param scriptName<string> Name of the script, ex: `"net_camp_dog"`
			* param isMp<boolean> Is multiplayer
			* param pattern<string> IDA-style byte signature.
			* param patchBytes<{ [integer]: integer }> An array of bytes. Example: `{ 0x90, 0x90, 0x90 }`. This __MUST__ be a contiguous int array, otherwise the method will thorw.
			* return ScriptPatch
			
			* function CallScriptFunction
			* param scrName<string> Name of the script, ex: `"net_camp_dog"`
			* param pattern<string> IDA-style byte signature.
			* param retType<eScrValueType> Return type enum.
			* param argsDefs<{ [integer]: ScrFuncArgDescriptor }> An array of pairs (tables), each table must contain the type enum as the first value, and the value itself as the second. Example: `{ { eScrValueType.Float, 4.20 }, { eScrValueType.Bool, false } }`. This __MUST__ be a contiguous array of tables.
			* return any
			* overload fun(scrName: string, pattern: string, retType: 0, argsDefs: { [integer]: ScrFuncArgDescriptor }): nil
			* overload fun(scrName: string, pattern: string, retType: 1, argsDefs: { [integer]: ScrFuncArgDescriptor }): integer
			* overload fun(scrName: string, pattern: string, retType: 2, argsDefs: { [integer]: ScrFuncArgDescriptor }): number
			* overload fun(scrName: string, pattern: string, retType: 3, argsDefs: { [integer]: ScrFuncArgDescriptor }): boolean
			* overload fun(scrName: string, pattern: string, retType: 4, argsDefs: { [integer]: ScrFuncArgDescriptor }): string
			* overload fun(scrName: string, pattern: string, retType: 5, argsDefs: { [integer]: ScrFuncArgDescriptor }): Vector3
			* overload fun(scrName: string, pattern: string, retType: 6, argsDefs: { [integer]: ScrFuncArgDescriptor }): integer
			* overload fun(scrName: string, pattern: string, retType: 7, argsDefs: { [integer]: ScrFuncArgDescriptor }): integer
			* overload fun(scrName: string, pattern: string, retType: 8, argsDefs: { [integer]: ScrFuncArgDescriptor }): Pointer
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

			scrTable["IsActive"] = [](const std::string& name) {
				return Scripts::FindScriptThread(Joaat(name)) != nullptr;
			};

			scrTable["RunAsScript"] = [](const std::string& name, sol::protected_function fn) {
				if (auto scr = Scripts::FindScriptThread(Joaat(name)))
					Scripts::RunAsScript(scr, fn);
				else
					LOG(FATAL) << "Can not run as script '" << name << "'. Thread not found!";
			};

			scrTable["IsUsingMpScripts"] = []() {
				return Scripts::UsingMPScripts();
			};

			scrTable["MakePatch"] = [](const std::string& scrName, bool isMp, const std::string& pattern, int32_t offset, sol::table patchBytes, sol::this_state s) {
				sol::state_view Lua(s);
				auto luaModule = GetModuleFromLuaState(s.lua_state());
				if (!luaModule)
				{
					LOG(FATAL) << "Failed to add script patch! Owner module is null";
					return sol::make_object(Lua, sol::nil);
				}

				std::vector<uint8_t> bytes;
				for (const auto& [_, v] : patchBytes)
				{
					if (!v.is<int>())
					{
						luaL_error(Lua, "Invalid table value!");
						return sol::make_object(Lua, sol::nil);
					}

					const int value = v.as<int>();
					if (value < 0 || value > 255)
					{
						luaL_error(Lua, "Byte value out of range!");
						return sol::make_object(Lua, sol::nil);
					}

					bytes.push_back(static_cast<uint8_t>(value));
				}

				auto patch = ScriptPatches::AddPatch(Joaat(scrName), isMp, pattern, offset, bytes);
				luaModule->m_ScriptPatches.push_back(patch);
				return sol::make_object(Lua, patch);
			};

			scrTable["CallScriptFunction"] = [](const std::string& scrName, const std::string& pattern, eScrValueType retType, sol::table argsDefs, sol::this_state s)
			{
				sol::state_view Lua(s);
				joaat_t scrHash = Joaat(scrName);
				if (!Scripts::FindScriptThread(scrHash))
				{
					LOG(WARNING) << "[CallScriptFunction]: Script '" << scrName << "' is not running!";
					return sol::make_object(Lua, sol::nil);
				}

				std::vector<uint64_t> args;
				for (const auto& [_, v] : argsDefs)
				{
					if (v.is<sol::table>())
					{
						auto def = v.as<sol::table>();
						if (!EncodeArg(def[1], def[2], args))
						{
							LOG(WARNING) << "Invalid argument for script function";
							return sol::make_object(Lua, sol::nil);
						}
					}
				}

				auto scrFunc = ScriptFunction(scrHash, SimplePattern(pattern));
				switch (retType)
				{
				case eScrValueType::Void:
				{
					scrFunc.Invoke(args);
					return sol::make_object(Lua, sol::nil);
				}
				case eScrValueType::Int:
				{
					int res{};
					scrFunc.Invoke(args, &res, sizeof(res));
					return sol::make_object(Lua, res);
				}
				case eScrValueType::Float:
				{
					float res{};
					scrFunc.Invoke(args, &res, sizeof(res));
					return sol::make_object(Lua, res);
				}
				case eScrValueType::Bool:
				{
					bool res{};
					scrFunc.Invoke(args, &res, sizeof(res));
					return sol::make_object(Lua, res);
				}
				case eScrValueType::String:
				{
					const char* res{};
					scrFunc.Invoke(args, &res, sizeof(res));
					return sol::make_object(Lua, std::string(res));
				}
				case eScrValueType::Vector3:
				{
					Vector3 res{};
					scrFunc.Invoke(args, &res, sizeof(res));
					return sol::make_object(Lua, res);
				}
				case eScrValueType::Pointer:
				{
					void* res{};
					scrFunc.Invoke(args, &res, sizeof(res));
					return sol::make_object(Lua, PointerCalculator(res));
				}
				default: 
					return sol::make_object(Lua, sol::nil);
				}
			};
		}
	};

	LuaScrLib _LuaScrLib;
}
