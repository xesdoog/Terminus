---@meta

---@class DATAFILE
DATAFILE = {}

---@param id integer
function DATAFILE.DATAFILE_WATCH_REQUEST_ID(id) end

---@param p0 any
---@return boolean
function DATAFILE.DATAFILE_HAS_LOADED_FILE_DATA(p0) end

---@param p0 any
---@return boolean
function DATAFILE.DATAFILE_HAS_VALID_FILE_DATA(p0) end

---@param p0 any
---@param p1 any
---@return boolean
function DATAFILE.DATAFILE_SELECT_ACTIVE_FILE(p0, p1) end

---@param p0 any
---@return boolean
function DATAFILE.DATAFILE_DELETE_REQUESTED_FILE(p0) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@return any
function DATAFILE.UGC2_SET_PLAYER_DATA(p0, p1, p2, p3) end

---@param ugcRequestId any
---@param index integer
---@param p2 any
---@return any
function DATAFILE.DATAFILE_UGC_SELECT_DATA(ugcRequestId, index, p2) end

---@param index integer
function DATAFILE.DATAFILE_CREATE(index) end

---@param index integer
function DATAFILE.DATAFILE_DELETE(index) end

---@param index integer
---@return integer
function DATAFILE.DATAFILE_GET_FILE_DICT(index) end

---@param fileDict integer
---@return boolean
function DATAFILE.DATADICT_IS_DICT_VALID(fileDict) end

---@param fileDict integer
---@return boolean
function DATAFILE.DATADICT_IS_ARRAY_VALID(fileDict) end

---@param objectData integer
---@param key any
---@param value integer
function DATAFILE.DATADICT_SET_INT(objectData, key, value) end

---@param objectData integer
---@param key any
---@return boolean
function DATAFILE.DATADICT_GET_BOOL(objectData, key) end

---@param objectData integer
---@param key any
---@return integer
function DATAFILE.DATADICT_GET_INT(objectData, key) end

---@param objectData integer
---@param key any
---@return number
function DATAFILE.DATADICT_GET_FLOAT(objectData, key) end

---@param objectData integer
---@param key any
---@return string
function DATAFILE.DATADICT_GET_STRING(objectData, key) end

---@param objectData integer
---@param key any
---@return Vector3
function DATAFILE.DATADICT_GET_VECTOR(objectData, key) end

---@param objectData integer
---@param key any
---@return integer
function DATAFILE.DATADICT_GET_DICT(objectData, key) end

---@param objectData integer
---@param key any
---@return integer
function DATAFILE.DATADICT_GET_ARRAY(objectData, key) end

---@param objectData integer
---@param key any
---@return integer
function DATAFILE.DATADICT_GET_TYPE(objectData, key) end

---@param p0 any
---@param p1 any
---@param p2 any
function DATAFILE._0xBC0DF006A4952C68(p0, p1, p2) end

---@param p0 any
---@param p1 any
---@param p2 any
function DATAFILE._0x9F130129EBC31B34(p0, p1, p2) end

---@param p0 any
---@param p1 any
---@param p2 any
function DATAFILE._0x277251C161B4C3F4(p0, p1, p2) end

---@param p0 any
---@param p1 any
---@param p2 any
function DATAFILE._0x1C65CC931C0F946F(p0, p1, p2) end

---@param p0 any
---@param p1 any
---@param p2 any
---@param p3 any
---@param p4 any
function DATAFILE._0x7681B677400C7071(p0, p1, p2, p3, p4) end

---@param arrayData integer
---@param arrayIndex integer
---@return boolean
function DATAFILE.DATAARRAY_GET_BOOL(arrayData, arrayIndex) end

---@param arrayData integer
---@param arrayIndex integer
---@return integer
function DATAFILE.DATAARRAY_GET_INT(arrayData, arrayIndex) end

---@param arrayData integer
---@param arrayIndex integer
---@return number
function DATAFILE.DATAARRAY_GET_FLOAT(arrayData, arrayIndex) end

---@param arrayData integer
---@param arrayIndex integer
---@return string
function DATAFILE.DATAARRAY_GET_STRING(arrayData, arrayIndex) end

---@param arrayData integer
---@param arrayIndex integer
---@return Vector3
function DATAFILE.DATAARRAY_GET_VECTOR(arrayData, arrayIndex) end

---@param arrayData integer
---@param arrayIndex integer
---@return integer
function DATAFILE.DATAARRAY_GET_DICT(arrayData, arrayIndex) end

---@param arrayData integer
---@return integer
function DATAFILE.DATAARRAY_GET_COUNT(arrayData) end

---@param arrayData integer
---@param arrayIndex integer
---@return integer
function DATAFILE.DATAARRAY_GET_TYPE(arrayData, arrayIndex) end

---@param fileHash integer
---@return boolean
function DATAFILE._0x4F9E3ED7617123AC(fileHash) end

---@param p0 any
---@return any
function DATAFILE._0xCA56DD6AB7A39F64(p0) end

---@param p0 integer
---@return integer
function DATAFILE._PARSEDDATA_LOAD_FILE_HASH(p0) end

---@param fileHandle integer
function DATAFILE._PARSEDDATA_UNLOAD_FILE(fileHandle) end

---@param fileHandle integer
---@return boolean
function DATAFILE.PARSEDDATA_IS_FILE_VALID(fileHandle) end

---@param fileHandle integer
---@return boolean
function DATAFILE.PARSEDDATA_IS_FILE_LOADED(fileHandle) end

function DATAFILE._0x3168BA5D6DECE323() end

---@param p0 any
---@param p1 any
---@param p2 any
---@return any
function DATAFILE._PARSEDDATA_REGISTER_QUERY(p0, p1, p2) end

---@param p0 integer
---@param p1 integer
---@return boolean
---@return integer
function DATAFILE.PARSEDDATA_RQ_FILLOUT_NODE(p0, p1) end

---@param p0 any
---@return any
function DATAFILE._PARSEDDATA_RQ_GET_NUM_NODES(p0) end

---@param p0 integer
---@param p1 integer
---@return integer
function DATAFILE._0xE13634BB6BAF0734(p0, p1) end

---@param p0 any
---@param p1 any
---@return any
function DATAFILE._PARSEDDATA_GET_NUM_CHILDREN(p0, p1) end

---@param p0 integer
---@param p1 integer
---@return boolean
---@return integer
function DATAFILE.PARSEDDATA_RQ_FILLOUT_HASH(p0, p1) end

---@param p0 string
---@param p1 integer
---@return boolean
---@return string
function DATAFILE._PARSEDDATA_RQ_FILLOUT_STRING_63(p0, p1) end

---@param p0 string
---@param p1 integer
---@return boolean
---@return string
function DATAFILE.PARSEDDATA_RQ_FILLOUT_STRING_127(p0, p1) end

---@param p0 Vector3
---@param p1 integer
---@return boolean
---@return Vector3
function DATAFILE._PARSEDDATA_RQ_FILLOUT_VECTOR(p0, p1) end

---@param p0 number
---@param p1 integer
---@return boolean
---@return number
function DATAFILE._PARSEDDATA_RQ_FILLOUT_FLOAT(p0, p1) end

---@param p0 integer
---@param p1 integer
---@return boolean
---@return integer
function DATAFILE._PARSEDDATA_RQ_FILLOUT_INT(p0, p1) end

---@param p0 boolean
---@param p1 integer
---@return boolean
---@return boolean
function DATAFILE._PARSEDDATA_RQ_FILLOUT_BOOL(p0, p1) end

---@param p0 integer
function DATAFILE._PARSEDDATA_GET_FILE(p0) end

---@param p0 integer
---@return boolean
function DATAFILE._PARSEDDATA_GET_ENTRIES(p0) end

---@param p0 integer
---@param p1 integer
---@param p2 integer
---@return boolean
function DATAFILE._PARSEDDATA_GET_FLOAT(p0, p1, p2) end

---@param p0 integer
---@param p1 integer
---@param p2 integer
---@return boolean
function DATAFILE._PARSEDDATA_GET_INT(p0, p1, p2) end

---@param p0 integer
---@param p1 integer
---@param section integer
---@return boolean
---@return integer
function DATAFILE._PARSEDDATA_GET_SECTION(p0, p1, section) end

---@param p0 boolean
---@param p1 integer
---@param p2 integer
---@return boolean
---@return boolean
function DATAFILE._PARSEDDATA_GET_BOOL(p0, p1, p2) end
