<!-- markdownlint-disable -->

# ImGuiStyle

## Fields

| Name | Type | Description |
| --- | --- | --- |
| <a id="fontsizebase"></a>`FontSizeBase` | `number` | Current base font size before external global factors are applied. Use PushFont(NULL, size) to modify. Use ImGui::GetFontSize() to obtain scaled value. |
| <a id="fontscalemain"></a>`FontScaleMain` | `number` | Main global scale factor. May be set by application once, or exposed to end-user. |
| <a id="fontscaledpi"></a>`FontScaleDpi` | `number` | Additional global scale factor from viewport/monitor contents scale. When io.ConfigDpiScaleFonts is enabled, this is automatically overwritten when changing monitor DPI. |
| <a id="alpha"></a>`Alpha` | `number` | Global alpha applies to everything in Dear ImGui. |
| <a id="disabledalpha"></a>`DisabledAlpha` | `number` | Additional alpha multiplier applied by BeginDisabled(). Multiply over current value of Alpha. |
| <a id="windowpadding"></a>`WindowPadding` | `Vector2` | Padding within a window. |
| <a id="windowrounding"></a>`WindowRounding` | `number` | Radius of window corners rounding. Set to 0.0f to have rectangular windows. Large values tend to lead to variety of artifacts and are not recommended. |
| <a id="windowbordersize"></a>`WindowBorderSize` | `number` | Thickness of border around windows. Generally set to 0.0f or 1.0f. (Other values are not well tested and more CPU/GPU costly). |
| <a id="windowborderhoverpadding"></a>`WindowBorderHoverPadding` | `number` | Hit-testing extent outside/inside resizing border. Also extend determination of hovered window. Generally meaningfully larger than WindowBorderSize to make it easy to reach borders. |
| <a id="windowminsize"></a>`WindowMinSize` | `Vector2` | Minimum window size. This is a global setting. If you want to constrain individual windows, use SetNextWindowSizeConstraints(). |
| <a id="windowtitlealign"></a>`WindowTitleAlign` | `Vector2` | Alignment for title bar text. Defaults to (0.0f,0.5f) for left-aligned,vertically centered. |
| <a id="windowmenubuttonposition"></a>`WindowMenuButtonPosition` | `any` | Side of the collapsing/docking button in the title bar (None/Left/Right). Defaults to ImGuiDir_Left. |
| <a id="childrounding"></a>`ChildRounding` | `number` | Radius of child window corners rounding. Set to 0.0f to have rectangular windows. |
| <a id="childbordersize"></a>`ChildBorderSize` | `number` | Thickness of border around child windows. Generally set to 0.0f or 1.0f. (Other values are not well tested and more CPU/GPU costly). |
| <a id="popuprounding"></a>`PopupRounding` | `number` | Radius of popup window corners rounding. (Note that tooltip windows use WindowRounding) |
| <a id="popupbordersize"></a>`PopupBorderSize` | `number` | Thickness of border around popup/tooltip windows. Generally set to 0.0f or 1.0f. (Other values are not well tested and more CPU/GPU costly). |
| <a id="framepadding"></a>`FramePadding` | `Vector2` | Padding within a framed rectangle (used by most widgets). |
| <a id="framerounding"></a>`FrameRounding` | `number` | Radius of frame corners rounding. Set to 0.0f to have rectangular frame (used by most widgets). |
| <a id="framebordersize"></a>`FrameBorderSize` | `number` | Thickness of border around frames. Generally set to 0.0f or 1.0f. (Other values are not well tested and more CPU/GPU costly). |
| <a id="itemspacing"></a>`ItemSpacing` | `Vector2` | Horizontal and vertical spacing between widgets/lines. |
| <a id="iteminnerspacing"></a>`ItemInnerSpacing` | `Vector2` | Horizontal and vertical spacing between within elements of a composed widget (e.g. a slider and its label). |
| <a id="cellpadding"></a>`CellPadding` | `Vector2` | Padding within a table cell. Cellpadding.x is locked for entire table. CellPadding.y may be altered between different rows. |
| <a id="touchextrapadding"></a>`TouchExtraPadding` | `Vector2` | Expand reactive bounding box for touch-based system where touch position is not accurate enough. Unfortunately we don't sort widgets so priority on overlap will always be given to the first widget. So don't grow this too much! |
| <a id="indentspacing"></a>`IndentSpacing` | `number` | Horizontal indentation when e.g. entering a tree node. Generally == (FontSize + FramePadding.x*2). |
| <a id="columnsminspacing"></a>`ColumnsMinSpacing` | `number` | Minimum horizontal spacing between two columns. Preferably > (FramePadding.x + 1). |
| <a id="scrollbarsize"></a>`ScrollbarSize` | `number` | Width of the vertical scrollbar, Height of the horizontal scrollbar. |
| <a id="scrollbarrounding"></a>`ScrollbarRounding` | `number` | Radius of grab corners for scrollbar. |
| <a id="scrollbarpadding"></a>`ScrollbarPadding` | `number` | Padding of scrollbar grab within its frame (same for both axises). |
| <a id="grabminsize"></a>`GrabMinSize` | `number` | Minimum width/height of a grab box for slider/scrollbar. |
| <a id="grabrounding"></a>`GrabRounding` | `number` | Radius of grabs corners rounding. Set to 0.0f to have rectangular slider grabs. |
| <a id="logsliderdeadzone"></a>`LogSliderDeadzone` | `number` | The size in pixels of the dead-zone around zero on logarithmic sliders that cross zero. |
| <a id="imagebordersize"></a>`ImageBorderSize` | `number` | Thickness of border around Image() calls. |
| <a id="tabrounding"></a>`TabRounding` | `number` | Radius of upper corners of a tab. Set to 0.0f to have rectangular tabs. |
| <a id="tabbordersize"></a>`TabBorderSize` | `number` | Thickness of border around tabs. |
| <a id="tabminwidthbase"></a>`TabMinWidthBase` | `number` | Minimum tab width, to make tabs larger than their contents. TabBar buttons are not affected. |
| <a id="tabminwidthshrink"></a>`TabMinWidthShrink` | `number` | Minimum tab width after shrinking, when using ImGuiTabBarFlags_FittingPolicyMixed policy. |
| <a id="tabclosebuttonminwidthselected"></a>`TabCloseButtonMinWidthSelected` | `number` | -1: always visible. 0.0f: visible when hovered. >0.0f: visible when hovered if minimum width. |
| <a id="tabclosebuttonminwidthunselected"></a>`TabCloseButtonMinWidthUnselected` | `number` | -1: always visible. 0.0f: visible when hovered. >0.0f: visible when hovered if minimum width. FLT_MAX: never show close button when unselected. |
| <a id="tabbarbordersize"></a>`TabBarBorderSize` | `number` | Thickness of tab-bar separator, which takes on the tab active color to denote focus. |
| <a id="tabbaroverlinesize"></a>`TabBarOverlineSize` | `number` | Thickness of tab-bar overline, which highlights the selected tab-bar. |
| <a id="tableangledheadersangle"></a>`TableAngledHeadersAngle` | `number` | Angle of angled headers (supported values range from -50.0f degrees to +50.0f degrees). |
| <a id="tableangledheaderstextalign"></a>`TableAngledHeadersTextAlign` | `Vector2` |  |
| <a id="treelinesflags"></a>`TreeLinesFlags` | `any` | Default way to draw lines connecting TreeNode hierarchy. ImGuiTreeNodeFlags_DrawLinesNone or ImGuiTreeNodeFlags_DrawLinesFull or ImGuiTreeNodeFlags_DrawLinesToNodes. |
| <a id="treelinessize"></a>`TreeLinesSize` | `number` | Thickness of outlines when using ImGuiTreeNodeFlags_DrawLines. |
| <a id="treelinesrounding"></a>`TreeLinesRounding` | `number` | Radius of lines connecting child nodes to the vertical line. |
| <a id="colorbuttonposition"></a>`ColorButtonPosition` | `any` | Side of the color button in the ColorEdit4 widget (left/right). Defaults to ImGuiDir_Right. |
| <a id="buttontextalign"></a>`ButtonTextAlign` | `Vector2` | Alignment of button text when button is larger than text. Defaults to (0.5f, 0.5f) (centered). |
| <a id="selectabletextalign"></a>`SelectableTextAlign` | `Vector2` | Alignment of selectable text. Defaults to (0.0f, 0.0f) (top-left aligned). It's generally important to keep this left-aligned if you want to lay multiple items on a same line. |
| <a id="separatortextbordersize"></a>`SeparatorTextBorderSize` | `number` | Thickness of border in SeparatorText() |
| <a id="separatortextalign"></a>`SeparatorTextAlign` | `Vector2` | Alignment of text within the separator. Defaults to (0.0f, 0.5f) (left aligned, center). |
| <a id="separatortextpadding"></a>`SeparatorTextPadding` | `Vector2` | Horizontal offset of text from each edge of the separator + spacing on other axis. Generally small values. .y is recommended to be == FramePadding.y. |
| <a id="displaywindowpadding"></a>`DisplayWindowPadding` | `Vector2` | Apply to regular windows: amount which we enforce to keep visible when moving near edges of your screen. |
| <a id="displaysafeareapadding"></a>`DisplaySafeAreaPadding` | `Vector2` | Apply to every windows, menus, popups, tooltips: amount where we avoid displaying contents. Adjust if you cannot see the edges of your screen (e.g. on a TV where scaling has not been configured). |
| <a id="mousecursorscale"></a>`MouseCursorScale` | `number` | Scale software rendered mouse cursor (when io.MouseDrawCursor is enabled). We apply per-monitor DPI scaling over this scale. May be removed later. |
| <a id="antialiasedlines"></a>`AntiAliasedLines` | `any` | Enable anti-aliased lines/borders. Disable if you are really tight on CPU/GPU. Latched at the beginning of the frame (copied to ImDrawList). |
| <a id="antialiasedlinesusetex"></a>`AntiAliasedLinesUseTex` | `any` | Enable anti-aliased lines/borders using textures where possible. Require backend to render with bilinear filtering (NOT point/nearest filtering). Latched at the beginning of the frame (copied to ImDrawList). |
| <a id="antialiasedfill"></a>`AntiAliasedFill` | `any` | Enable anti-aliased edges around filled shapes (rounded rectangles, circles, etc.). Disable if you are really tight on CPU/GPU. Latched at the beginning of the frame (copied to ImDrawList). |
| <a id="curvetessellationtol"></a>`CurveTessellationTol` | `number` | Tessellation tolerance when using PathBezierCurveTo() without a specific number of segments. Decrease for highly tessellated curves (higher quality, more polygons), increase to reduce quality. |
| <a id="circletessellationmaxerror"></a>`CircleTessellationMaxError` | `number` | Maximum error (in pixels) allowed when using AddCircle()/AddCircleFilled() or drawing rounded corner rectangles with no explicit segment count specified. Decrease for higher quality but more geometry. |
