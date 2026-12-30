#include "../LuaLibrary.hpp"
#include "../LuaModule.hpp"

#include "core/commands/Commands.hpp"
#include "core/commands/Command.hpp"


namespace Terminus::LuaJIT
{
	class LuaCommandsLib : public LuaLibrary
	{
		using LuaLibrary::LuaLibrary;

	public:
		void Register(sol::state& L) override
		{
			/*@terminus.table Commands
			* description
				Provides an interface to call [menu commands](https://github.com/xesdoog/Terminus/tree/master/docs/Lua%20API/Commands/Commands.md).

			* function Call Invokes the command in a fiber.
			* param cmd<string> The command to call
			@*/
			auto cmdtbl = L["Commands"].get_or_create<sol::table>();
			cmdtbl["Call"] = [](const std::string& cmd, sol::this_state s) {
				Command* command = Commands::GetCommand<Command>(Joaat(cmd));
				if (!command)
				{
					LOG(WARNING) << "Unknown command '" << cmd << "'";
					return;
				}

				FiberPool::Push([command]() {
					try
					{
						command->Call();
					}
					catch (const std::exception& e)
					{
						LOG(FATAL) << "Failed to invoke command '" << command->GetName() << "' : " << e.what();
					}
				});
			};
		}
	};

	LuaCommandsLib _LuaCommandsLib;
}
