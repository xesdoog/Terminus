<!-- markdownlint-disable -->

# eMenuEvent

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="scriptsreloaded"></a>`ScriptsReloaded` | `0` | Event that triggers when __all__ Lua modules are reloaded. |
| <a id="hwndproc"></a>`HwndProc` | `1` | Event that triggers when a window procedure is called. Refer to [WNDPROC Win32 Apps](https://learn.microsoft.com/en-us/windows/win32/api/winuser/nc-winuser-wndproc) for more information. |
| <a id="playerjoin"></a>`PlayerJoin` | `2` | Event that triggers when a player joins the session. |
| <a id="playerleave"></a>`PlayerLeave` | `3` | Event that triggers when a player leaves the session. |
| <a id="scriptedgameeventreceived"></a>`ScriptedGameEventReceived` | `4` | Event that triggers when we receive a scripted game event over the network. |
| <a id="chatmessagereceived"></a>`ChatMessageReceived` | `5` | Event that triggers when we receive a chat message over the network. |
| <a id="resourcestopped"></a>`ResourceStopped` | `6` | Event that triggers when this Lua module's destructor is called _(unloaded, reloaded, suspended, etc.)_. |
| <a id="menuunloaded"></a>`MenuUnloaded` | `7` | Event that triggers when the menu is unloaded. |
