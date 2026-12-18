---@meta

---@class MAP
MAP = {}

---@param entity integer
---@return integer
function MAP.GET_BLIP_FROM_ENTITY(entity) end

---@return integer
function MAP.GET_MAIN_PLAYER_BLIP_ID() end

---@param styleHash integer
---@return integer
function MAP._BLIP_ADD_FOR_STYLE(styleHash) end

---@param blipHash integer
---@param x number
---@param y number
---@param z number
---@return integer
function MAP.BLIP_ADD_FOR_COORDS(blipHash, x, y, z) end

---@param blipHash integer
---@param entity integer
---@return integer
function MAP.BLIP_ADD_FOR_ENTITY(blipHash, entity) end

---@param blipHash integer
---@param pickup integer
---@return integer
function MAP.BLIP_ADD_FOR_PICKUP_PLACEMENT(blipHash, pickup) end

---@param blipHash integer
---@param x number
---@param y number
---@param z number
---@param radius number
---@return integer
function MAP.BLIP_ADD_FOR_RADIUS(blipHash, x, y, z, radius) end

---@param blipHash integer
---@param x number
---@param y number
---@param z number
---@param scaleX number
---@param scaleY number
---@param scaleZ number
---@param p7 integer
---@return integer
function MAP._BLIP_ADD_FOR_AREA(blipHash, x, y, z, scaleX, scaleY, scaleZ, p7) end

---@param blipHash integer
---@param volume integer
---@return integer
function MAP._BLIP_ADD_FOR_VOLUME(blipHash, volume) end

---@param blip integer
---@param styleHash integer
---@return boolean
function MAP._BLIP_SET_STYLE(blip, styleHash) end

---@param blip integer
---@param styleHash integer
---@return boolean
function MAP._BLIP_ADD_STYLE(blip, styleHash) end

---@param blip integer
---@param modifierHash integer
---@return boolean
function MAP.BLIP_ADD_MODIFIER(blip, modifierHash) end

---@param blip integer
---@param modifierHash integer
---@return boolean
function MAP.BLIP_REMOVE_MODIFIER(blip, modifierHash) end

---@param blip integer
function MAP._SET_BLIP_FROZEN(blip) end

---@param blip integer
---@param blipType integer
---@param mapCardId integer
function MAP.SET_BLIP_FLASH_TIMER(blip, blipType, mapCardId) end

---@param blip integer
---@param blipType integer
---@param mapCardId integer
---@return boolean
---@return integer
---@return integer
function MAP.SET_BLIP_FLASHES(blip, blipType, mapCardId) end

---@param typeHash integer
---@param x number
---@param y number
---@param z number
function MAP.TRIGGER_SONAR_BLIP(typeHash, x, y, z) end

---@param typeHash integer
---@param entity integer
function MAP._TRIGGER_SONAR_BLIP_ON_ENTITY(typeHash, entity) end

---@param toggle boolean
function MAP.ALLOW_SONAR_BLIPS(toggle) end

---@param blip integer
---@param posX number
---@param posY number
---@param posZ number
function MAP.SET_BLIP_COORDS(blip, posX, posY, posZ) end

---@param blip integer
---@return Vector3
function MAP.GET_BLIP_COORDS(blip) end

---@param blip integer
---@param hash integer
---@param p2 boolean
function MAP.SET_BLIP_SPRITE(blip, hash, p2) end

---@param blip integer
---@return boolean
function MAP._CLEAR_BLIP(blip) end

---@param blip integer
---@param textLabel any
function MAP.SET_BLIP_NAME_FROM_TEXT_FILE(blip, textLabel) end

---@param blip integer
---@param name any
function MAP._SET_BLIP_NAME(blip, name) end

---@param blip integer
---@param player integer
function MAP.SET_BLIP_NAME_TO_PLAYER_NAME(blip, player) end

---@param blip integer
---@param rotation integer
function MAP.SET_BLIP_ROTATION(blip, rotation) end

---@param blip integer
---@param scale number
function MAP.SET_BLIP_SCALE(blip, scale) end

---@param blip integer
---@return integer
function MAP.REMOVE_BLIP(blip) end

---@param blip integer
---@return boolean
function MAP.DOES_BLIP_EXIST(blip) end

---@param entity integer
---@return boolean
function MAP._DOES_ENTITY_HAVE_BLIP(entity) end

---@param zoomLevel integer
function MAP.SET_RADAR_ZOOM(zoomLevel) end

---@param blip integer
function MAP._ABANDON_BLIP(blip) end

---@param blip integer
---@return boolean
function MAP._IS_BLIP_ATTACHED_TO_ANY_ENTITY(blip) end

---@param blip integer
---@return boolean
function MAP.IS_BLIP_ON_MINIMAP(blip) end

---@return any
function MAP.FORCE_SONAR_BLIPS_THIS_FRAME() end

---@param p0 integer
---@param p1 number
function MAP.SET_GPS_FLAGS(p0, p1) end

function MAP.CLEAR_GPS_FLAGS() end

---@param p0 boolean
---@param p1 integer
---@param p2 integer
function MAP.SET_GPS_CUSTOM_ROUTE_RENDER(p0, p1, p2) end

function MAP.CLEAR_GPS_CUSTOM_ROUTE() end

---@param colorNameHash integer
---@param onFoot boolean
---@param inVehicle boolean
function MAP.START_GPS_MULTI_ROUTE(colorNameHash, onFoot, inVehicle) end

---@param x number
---@param y number
---@param z number
---@param p3 boolean
function MAP.ADD_POINT_TO_GPS_MULTI_ROUTE(x, y, z, p3) end

---@param toggle boolean
function MAP.SET_GPS_MULTI_ROUTE_RENDER(toggle) end

function MAP.CLEAR_GPS_MULTI_ROUTE() end

---@param waypointRecording any
---@param point integer
---@param numPoints integer
---@param colorNameHash integer
---@param p4 boolean
---@param p5 boolean
function MAP._START_GPS_CUSTOM_ROUTE_FROM_WAYPOINT_RECORDING_ROUTE(waypointRecording, point, numPoints, colorNameHash, p4, p5) end

function MAP.CLEAR_GPS_PLAYER_WAYPOINT() end

---@param p0 any
function MAP._0xD3F58E9316B7FC2A(p0) end

function MAP.SET_WAYPOINT_OFF() end

---@return boolean
function MAP.IS_WAYPOINT_ACTIVE() end

---@return Vector3
function MAP._GET_WAYPOINT_COORDS() end

---@param x number
---@param y number
---@return boolean
---@return number
---@return number
function MAP._GET_WAYPOINT_POSITION(x, y) end

function MAP._HIDE_ACTIVE_POINTS_OF_INTEREST() end

function MAP._SHOW_ACTIVE_POINTS_OF_INTEREST() end

---@return boolean
function MAP._IS_PATH_FOR_GPS_ON_ROAD() end

---@param x number
---@param y number
---@param z number
---@param outPosition Vector3
---@return boolean
---@return Vector3
function MAP._FIND_CLOSEST_GPS_POSITION(x, y, z, outPosition) end

---@param toggle boolean
function MAP.DISPLAY_RADAR(toggle) end

---@param configHash integer
---@param p1 integer
function MAP._SET_RADAR_CONFIG_TYPE(configHash, p1) end

---@param minimapProp integer
---@param x number
---@param y number
---@param rotation number
---@param p4 integer
function MAP._ADD_PROP_TO_MINIMAP(minimapProp, x, y, rotation, p4) end

---@param minimapProp integer
function MAP._REMOVE_PROP_FROM_MINIMAP(minimapProp) end

function MAP.SET_RADAR_AS_EXTERIOR_THIS_FRAME() end

---@param toggle boolean
function MAP.SET_MINIMAP_HIDE_FOW(toggle) end

---@param toggle boolean
---@param p1 integer
function MAP._SET_FOW_UPDATE_PLAYER_OVERRIDE(toggle, p1) end

---@param scale number
---@param p1 integer
function MAP._SET_MINIMAP_FOW_OVERRIDE_REVEAL_SCALE(scale, p1) end

---@param toggle boolean
---@param p1 integer
function MAP._SET_MINIMAP_FOW_SHOULD_UPDATE(toggle, p1) end

---@param x number
---@param y number
---@param z number
---@param p3 integer
function MAP.SET_MINIMAP_FOW_REVEAL_COORDINATE(x, y, z, p3) end

---@param volume integer
---@param p1 integer
function MAP.SET_MINIMAP_FOW_REVEAL_VOLUME(volume, p1) end

---@param hash integer
function MAP.RESET_MINIMAP_FOW(hash) end

---@param hash integer
function MAP._REVEAL_MINIMAP_FOW(hash) end

---@param zone integer
function MAP._SET_MINIMAP_ZONE(zone) end

---@param angle integer
function MAP.LOCK_MINIMAP_ANGLE(angle) end

function MAP.UNLOCK_MINIMAP_ANGLE() end

---@param regionHash integer
---@param styleHash integer
function MAP._MAP_ENABLE_REGION_BLIP(regionHash, styleHash) end

---@param regionHash integer
function MAP._MAP_DISABLE_REGION_BLIP(regionHash) end

---@param regionHash integer
---@param styleHash integer
---@return boolean
function MAP._MAP_IS_REGION_HIGHLIGHTED_WITH_STYLE(regionHash, styleHash) end

---@param discoveryHash integer
function MAP._MAP_DISCOVER_REGION(discoveryHash) end

---@param discoveryHash integer
function MAP._MAP_DISCOVERY_SET_ENABLED(discoveryHash) end

---@param discoveryHash integer
---@return boolean
function MAP._MAP_IS_DISCOVERY_ACTIVE(discoveryHash) end

---@param x number
---@param y number
---@param z number
---@param radius number
function MAP._SET_PAUSEMAP_COORDS_WITH_RADIUS(x, y, z, radius) end

function MAP._CLEAR_PAUSEMAP_COORDS() end

---@param entity integer
---@param blip integer
function MAP._CLEAR_BLIP_ICON_FROM_LOCKON_ENTITY_PROMPT(entity, blip) end

---@param entity integer
---@param blip integer
function MAP._SET_DISPLAY_BLIP_ICON_TO_LOCKON_ENTITY_PROMPT(entity, blip) end

---@param entity integer
---@param p1 integer
function MAP._SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_REMOVED(entity, p1) end

---@param entity integer
---@param blip integer
---@return boolean
function MAP._IS_DISPLAY_BLIP_ICON_ON_LOCKON_ENTITY_PROMPT(entity, blip) end

---@param entity integer
---@param blipIcon integer
function MAP._SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_WITH_LOCKON(entity, blipIcon) end

---@param entity integer
function MAP._SET_DISPLAY_BLIP_ICON_FOR_ENTITY_PROMPT_WITHOUT_LOCKON(entity) end
