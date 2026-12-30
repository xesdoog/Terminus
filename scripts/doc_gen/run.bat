@echo off
setlocal

set "SCRIPT_DIR=%~dp0"
for %%I in ("%SCRIPT_DIR%..\..") do set "PROJECT_ROOT=%%~fI"

set "SOURCE=%PROJECT_ROOT%\src\Lua\bindings"
set "DOCS_ROOT=%PROJECT_ROOT%\docs\Lua API"
set "LUALS=%DOCS_ROOT%\LuaLS"
set "MARKDOWN=%DOCS_ROOT%\Docs"

python "%SCRIPT_DIR%gen_native_docs.py" && python "%SCRIPT_DIR%gen_commands.py" && python "%SCRIPT_DIR%gen_api_docs.py" ^
    --project terminus ^
    --source "%SOURCE%" ^
    --luals "%LUALS%" ^
    --markdown "%MARKDOWN%" ^
	--ignore "Natives"

if errorlevel 1 (
    echo Documentation generation failed.
    exit /b 0
)

echo Documentation generated successfully.
exit /b 0
