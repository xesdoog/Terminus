<!-- markdownlint-disable -->

# ImGuiKey

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="none"></a>`None` | `integer` | 0 |
| <a id="begin"></a>`BEGIN` | `integer` | First valid key value (other than 0) |
| <a id="tab"></a>`Tab` | `integer` | == ImGuiKey_NamedKey_BEGIN |
| <a id="leftarrow"></a>`LeftArrow` | `integer` |  |
| <a id="rightarrow"></a>`RightArrow` | `integer` |  |
| <a id="uparrow"></a>`UpArrow` | `integer` |  |
| <a id="downarrow"></a>`DownArrow` | `integer` |  |
| <a id="pageup"></a>`PageUp` | `integer` |  |
| <a id="pagedown"></a>`PageDown` | `integer` |  |
| <a id="home"></a>`Home` | `integer` |  |
| <a id="end"></a>`End` | `integer` |  |
| <a id="insert"></a>`Insert` | `integer` |  |
| <a id="delete"></a>`Delete` | `integer` |  |
| <a id="backspace"></a>`Backspace` | `integer` |  |
| <a id="space"></a>`Space` | `integer` |  |
| <a id="enter"></a>`Enter` | `integer` |  |
| <a id="escape"></a>`Escape` | `integer` |  |
| <a id="leftctrl"></a>`LeftCtrl` | `integer` | Also see ImGuiMod_Ctrl, ImGuiMod_Shift, ImGuiMod_Alt, ImGuiMod_Super below! |
| <a id="rightctrl"></a>`RightCtrl` | `integer` |  |
| <a id="menu"></a>`Menu` | `integer` |  |
| <a id="0"></a>`0` | `integer` |  |
| <a id="a"></a>`A` | `integer` |  |
| <a id="k"></a>`K` | `integer` |  |
| <a id="u"></a>`U` | `integer` |  |
| <a id="f1"></a>`F1` | `integer` |  |
| <a id="f7"></a>`F7` | `integer` |  |
| <a id="f13"></a>`F13` | `integer` |  |
| <a id="f19"></a>`F19` | `integer` |  |
| <a id="apostrophe"></a>`Apostrophe` | `integer` | ' |
| <a id="comma"></a>`Comma` | `integer` | , |
| <a id="minus"></a>`Minus` | `integer` | - |
| <a id="period"></a>`Period` | `integer` | . |
| <a id="slash"></a>`Slash` | `integer` | / |
| <a id="semicolon"></a>`Semicolon` | `integer` | ; |
| <a id="equal"></a>`Equal` | `integer` | = |
| <a id="leftbracket"></a>`LeftBracket` | `integer` | [ |
| <a id="backslash"></a>`Backslash` | `integer` | \ (this text inhibit multiline comment caused by backslash) |
| <a id="rightbracket"></a>`RightBracket` | `integer` | ] |
| <a id="graveaccent"></a>`GraveAccent` | `integer` | ` |
| <a id="capslock"></a>`CapsLock` | `integer` |  |
| <a id="scrolllock"></a>`ScrollLock` | `integer` |  |
| <a id="numlock"></a>`NumLock` | `integer` |  |
| <a id="printscreen"></a>`PrintScreen` | `integer` |  |
| <a id="pause"></a>`Pause` | `integer` |  |
| <a id="keypad0"></a>`Keypad0` | `integer` |  |
| <a id="keypad5"></a>`Keypad5` | `integer` |  |
| <a id="keypaddecimal"></a>`KeypadDecimal` | `integer` |  |
| <a id="keypaddivide"></a>`KeypadDivide` | `integer` |  |
| <a id="keypadmultiply"></a>`KeypadMultiply` | `integer` |  |
| <a id="keypadsubtract"></a>`KeypadSubtract` | `integer` |  |
| <a id="keypadadd"></a>`KeypadAdd` | `integer` |  |
| <a id="keypadenter"></a>`KeypadEnter` | `integer` |  |
| <a id="keypadequal"></a>`KeypadEqual` | `integer` |  |
| <a id="appback"></a>`AppBack` | `integer` | Available on some keyboard/mouses. Often referred as "Browser Back" |
| <a id="appforward"></a>`AppForward` | `integer` |  |
| <a id="oem102"></a>`Oem102` | `integer` | Non-US backslash. |
| <a id="gamepadstart"></a>`GamepadStart` | `integer` | Menu        \| +       \| Options  \| |
| <a id="gamepadback"></a>`GamepadBack` | `integer` | View        \| -       \| Share    \| |
| <a id="gamepadfaceleft"></a>`GamepadFaceLeft` | `integer` | X           \| Y       \| Square   \| Tap: Toggle Menu. Hold: Windowing mode (Focus/Move/Resize windows) |
| <a id="gamepadfaceright"></a>`GamepadFaceRight` | `integer` | B           \| A       \| Circle   \| Cancel / Close / Exit |
| <a id="gamepadfaceup"></a>`GamepadFaceUp` | `integer` | Y           \| X       \| Triangle \| Text Input / On-screen Keyboard |
| <a id="gamepadfacedown"></a>`GamepadFaceDown` | `integer` | A           \| B       \| Cross    \| Activate / Open / Toggle / Tweak |
| <a id="gamepaddpadleft"></a>`GamepadDpadLeft` | `integer` | D-pad Left  \| "       \| "        \| Move / Tweak / Resize Window (in Windowing mode) |
| <a id="gamepaddpadright"></a>`GamepadDpadRight` | `integer` | D-pad Right \| "       \| "        \| Move / Tweak / Resize Window (in Windowing mode) |
| <a id="gamepaddpadup"></a>`GamepadDpadUp` | `integer` | D-pad Up    \| "       \| "        \| Move / Tweak / Resize Window (in Windowing mode) |
| <a id="gamepaddpaddown"></a>`GamepadDpadDown` | `integer` | D-pad Down  \| "       \| "        \| Move / Tweak / Resize Window (in Windowing mode) |
| <a id="gamepadl1"></a>`GamepadL1` | `integer` | L Bumper    \| L       \| L1       \| Tweak Slower / Focus Previous (in Windowing mode) |
| <a id="gamepadr1"></a>`GamepadR1` | `integer` | R Bumper    \| R       \| R1       \| Tweak Faster / Focus Next (in Windowing mode) |
| <a id="gamepadl2"></a>`GamepadL2` | `integer` | L Trigger   \| ZL      \| L2       \| [Analog] |
| <a id="gamepadr2"></a>`GamepadR2` | `integer` | R Trigger   \| ZR      \| R2       \| [Analog] |
| <a id="gamepadl3"></a>`GamepadL3` | `integer` | L Stick     \| L3      \| L3       \| |
| <a id="gamepadr3"></a>`GamepadR3` | `integer` | R Stick     \| R3      \| R3       \| |
| <a id="gamepadlstickleft"></a>`GamepadLStickLeft` | `integer` | \|         \|          \| [Analog] Move Window (in Windowing mode) |
| <a id="gamepadlstickright"></a>`GamepadLStickRight` | `integer` | \|         \|          \| [Analog] Move Window (in Windowing mode) |
| <a id="gamepadlstickup"></a>`GamepadLStickUp` | `integer` | \|         \|          \| [Analog] Move Window (in Windowing mode) |
| <a id="gamepadlstickdown"></a>`GamepadLStickDown` | `integer` | \|         \|          \| [Analog] Move Window (in Windowing mode) |
| <a id="gamepadrstickleft"></a>`GamepadRStickLeft` | `integer` | \|         \|          \| [Analog] |
| <a id="gamepadrstickright"></a>`GamepadRStickRight` | `integer` | \|         \|          \| [Analog] |
| <a id="gamepadrstickup"></a>`GamepadRStickUp` | `integer` | \|         \|          \| [Analog] |
| <a id="gamepadrstickdown"></a>`GamepadRStickDown` | `integer` | \|         \|          \| [Analog] |
| <a id="mouseleft"></a>`MouseLeft` | `integer` |  |
| <a id="reservedformodctrl"></a>`ReservedForModCtrl` | `integer` |  |
| <a id="end"></a>`END` | `integer` |  |
| <a id="count"></a>`COUNT` | `integer` |  |
| <a id="modnone"></a>`ModNone` | `integer` |  |
| <a id="modctrl"></a>`ModCtrl` | `integer` | Ctrl (non-macOS), Cmd (macOS) |
| <a id="modshift"></a>`ModShift` | `integer` | Shift |
| <a id="modalt"></a>`ModAlt` | `integer` | Option/Menu |
| <a id="modsuper"></a>`ModSuper` | `integer` | Windows/Super (non-macOS), Ctrl (macOS) |
| <a id="modmask_"></a>`ModMask_` | `integer` | 4-bits |
