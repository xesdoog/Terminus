<!-- markdownlint-disable -->

# ImDrawFlags

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` |  |
| <a id="closed"></a>`Closed` | `integer` | PathStroke(), AddPolyline(): specify that shape should be closed (Important: this is always == 1 for legacy reason) |
| <a id="roundcornerstopleft"></a>`RoundCornersTopLeft` | `integer` | AddRect(), AddRectFilled(), PathRect(): enable rounding top-left corner only (when rounding > 0.0f, we default to all corners). Was 0x01. |
| <a id="roundcornerstopright"></a>`RoundCornersTopRight` | `integer` | AddRect(), AddRectFilled(), PathRect(): enable rounding top-right corner only (when rounding > 0.0f, we default to all corners). Was 0x02. |
| <a id="roundcornersbottomleft"></a>`RoundCornersBottomLeft` | `integer` | AddRect(), AddRectFilled(), PathRect(): enable rounding bottom-left corner only (when rounding > 0.0f, we default to all corners). Was 0x04. |
| <a id="roundcornersbottomright"></a>`RoundCornersBottomRight` | `integer` | AddRect(), AddRectFilled(), PathRect(): enable rounding bottom-right corner only (when rounding > 0.0f, we default to all corners). Wax 0x08. |
| <a id="roundcornersnone"></a>`RoundCornersNone` | `integer` | AddRect(), AddRectFilled(), PathRect(): disable rounding on all corners (when rounding > 0.0f). This is NOT zero, NOT an implicit flag! |
| <a id="roundcornerstop"></a>`RoundCornersTop` | `integer` |  |
| <a id="roundcornersbottom"></a>`RoundCornersBottom` | `integer` |  |
| <a id="roundcornersleft"></a>`RoundCornersLeft` | `integer` |  |
| <a id="roundcornersright"></a>`RoundCornersRight` | `integer` |  |
| <a id="roundcornersall"></a>`RoundCornersAll` | `integer` |  |
| <a id="roundcornersdefault_"></a>`RoundCornersDefault_` | `integer` | Default to ALL corners if none of the _RoundCornersXX flags are specified. |
| <a id="roundcornersmask_"></a>`RoundCornersMask_` | `integer` |  |
