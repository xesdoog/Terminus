<!-- markdownlint-disable -->

# ImGuiCond

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` | No condition (always set the variable), same as _Always |
| <a id="always"></a>`Always` | `integer` | No condition (always set the variable), same as _None |
| <a id="once"></a>`Once` | `integer` | Set the variable once per runtime session (only the first call will succeed) |
| <a id="firstuseever"></a>`FirstUseEver` | `integer` | Set the variable if the object/window has no persistently saved data (no entry in .ini file) |
| <a id="appearing"></a>`Appearing` | `integer` | Set the variable if the object/window is appearing after being hidden/inactive (or the first time) |
