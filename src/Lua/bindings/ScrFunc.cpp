#include "../LuaLibrary.hpp"
#include "../LuaModule.hpp"
#include "../wrappers/LuaScrFunc.hpp"


namespace Terminus::LuaJIT
{
	class LuaScrFuncLib : public LuaLibrary
	{
		using LuaLibrary::LuaLibrary;

	public:
		void Register(sol::state& L) override
		{
			// clang-format off

			/*@terminus.class ScrFuncArgDescriptor
			* description
				LuaLS typedef used in `ScriptFunction:Call()`
			
			* field [1]<eScrValueType> Type enum
			* field [2]<any> Any value except `nil`
			@*/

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

			/*@terminus.class ScriptFunction
			
			* constructor __call
			* param scriptName<string>
			* param pattern<string>
			* param funcName<string?>
			
			* method Call Calls the function. Script must be running.
			* param retType<eScrValueType> Return type enum. See [eScrValueType](lua://eScrValueType)
			* param argsDefs<{ [integer]: ScrFuncArgDescriptor }> An array of pairs (tables), each table must contain the type enum as the first value, and the value itself as the second. Example: `{ { eScrValueType.Float, 4.20 }, { eScrValueType.Bool, false } }`. This __MUST__ be a contiguous array of tables.
			* return any
			* overload fun(self: ScriptFunction, retType: 0, argsDefs: { [integer]: ScrFuncArgDescriptor }): nil
			* overload fun(self: ScriptFunction, retType: 1, argsDefs: { [integer]: ScrFuncArgDescriptor }): integer
			* overload fun(self: ScriptFunction, retType: 2, argsDefs: { [integer]: ScrFuncArgDescriptor }): number
			* overload fun(self: ScriptFunction, retType: 3, argsDefs: { [integer]: ScrFuncArgDescriptor }): boolean
			* overload fun(self: ScriptFunction, retType: 4, argsDefs: { [integer]: ScrFuncArgDescriptor }): string
			* overload fun(self: ScriptFunction, retType: 5, argsDefs: { [integer]: ScrFuncArgDescriptor }): Vector3
			* overload fun(self: ScriptFunction, retType: 6, argsDefs: { [integer]: ScrFuncArgDescriptor }): Pointer
			
			* method StaticCall Statically calls the function. Does not require the script to be running.
			* param retType<eScrValueType> Return type enum. See [eScrValueType](lua://eScrValueType)
			* param argsDefs<{ [integer]: ScrFuncArgDescriptor }> An array of pairs (tables), each table must contain the type enum as the first value, and the value itself as the second. Example: `{ { eScrValueType.Float, 4.20 }, { eScrValueType.Bool, false } }`. This __MUST__ be a contiguous array of tables.
			* return any
			* overload fun(self: ScriptFunction, retType: 0, argsDefs: { [integer]: ScrFuncArgDescriptor }): nil
			* overload fun(self: ScriptFunction, retType: 1, argsDefs: { [integer]: ScrFuncArgDescriptor }): integer
			* overload fun(self: ScriptFunction, retType: 2, argsDefs: { [integer]: ScrFuncArgDescriptor }): number
			* overload fun(self: ScriptFunction, retType: 3, argsDefs: { [integer]: ScrFuncArgDescriptor }): boolean
			* overload fun(self: ScriptFunction, retType: 4, argsDefs: { [integer]: ScrFuncArgDescriptor }): string
			* overload fun(self: ScriptFunction, retType: 5, argsDefs: { [integer]: ScrFuncArgDescriptor }): Vector3
			* overload fun(self: ScriptFunction, retType: 6, argsDefs: { [integer]: ScrFuncArgDescriptor }): Pointer
			@*/
			auto scrFunc = L.new_usertype<LuaScrFuncWrapper>("ScriptFunction",
				sol::call_constructor, sol::constructors<LuaScrFuncWrapper(std::string, std::string, sol::optional<std::string>)>(),
				// should probably bind a single method that chooses which function to use
				"Call",       &LuaScrFuncWrapper::Call,
				"StaticCall", &LuaScrFuncWrapper::StaticCall
			);
			// clang-format on
		}
	};

	LuaScrFuncLib _LuaScrFuncLib;
}
