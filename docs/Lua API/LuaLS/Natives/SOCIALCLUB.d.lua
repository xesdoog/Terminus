---@meta

---@class SOCIALCLUB
SOCIALCLUB = {}

---@return integer
function SOCIALCLUB.SC_INBOX_GET_TOTAL_NUM_MESSAGES() end

---@param msgIndex integer
---@return integer
function SOCIALCLUB.SC_INBOX_GET_MESSAGE_TYPE_AT_INDEX(msgIndex) end

---@param msgIndex integer
---@return boolean
function SOCIALCLUB.SC_INBOX_GET_MESSAGE_IS_READ_AT_INDEX(msgIndex) end

---@param msgIndex integer
---@return boolean
function SOCIALCLUB.SC_INBOX_SET_MESSAGE_AS_READ_AT_INDEX(msgIndex) end

---@param p0 integer
---@param context any
---@param out integer
---@return boolean
---@return integer
function SOCIALCLUB.SC_INBOX_MESSAGE_GET_DATA_INT(p0, context, out) end

---@param p0 integer
---@param context any
---@param out string
---@return boolean
---@return string
function SOCIALCLUB.SC_INBOX_MESSAGE_GET_DATA_STRING(p0, context, out) end

---@param p0 integer
---@return string
function SOCIALCLUB.SC_INBOX_MESSAGE_GET_RAW_TYPE_AT_INDEX(p0) end

---@param attrHash integer
---@param value number
---@return boolean
function SOCIALCLUB.SC_PRESENCE_ATTR_SET_FLOAT(attrHash, value) end

---@param attrName any
---@param value integer
---@param p2 boolean
---@return boolean
function SOCIALCLUB.SC_PRESENCE_ATTR_SET_INT_EX(attrName, value, p2) end

---@param attrName any
---@param value number
---@param p2 boolean
---@return boolean
function SOCIALCLUB.SC_PRESENCE_ATTR_SET_FLOAT_EX(attrName, value, p2) end

---@param attrName any
---@param value any
---@param p2 boolean
---@return boolean
function SOCIALCLUB.SC_PRESENCE_ATTR_SET_STRING_EX(attrName, value, p2) end

---@param string any
---@param token integer
---@return boolean
---@return integer
function SOCIALCLUB.SC_PROFANITY_CHECK_STRING(string, token) end

---@param token integer
---@return boolean
function SOCIALCLUB.SC_PROFANITY_GET_CHECK_IS_VALID(token) end

---@param token integer
---@return boolean
function SOCIALCLUB.SC_PROFANITY_GET_CHECK_IS_PENDING(token) end

---@param token integer
---@return boolean
function SOCIALCLUB.SC_PROFANITY_GET_STRING_PASSED(token) end

---@param token integer
---@return integer
function SOCIALCLUB.SC_PROFANITY_GET_STRING_STATUS(token) end

---@return boolean
function SOCIALCLUB.SC_COMMUNITY_EVENT_IS_ACTIVE() end

---@return integer
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EVENT_ID() end

---@param p0 any
---@param p1 integer
---@return boolean
---@return integer
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EXTRA_DATA_INT(p0, p1) end

---@param p0 any
---@param p1 number
---@return boolean
---@return number
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EXTRA_DATA_FLOAT(p0, p1) end

---@param p0 any
---@param p1 string
---@return boolean
---@return string
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EXTRA_DATA_STRING(p0, p1) end

---@param p0 string
---@return boolean
---@return string
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_DISPLAY_NAME(p0) end

---@param p0 any
---@return boolean
function SOCIALCLUB.SC_COMMUNITY_EVENT_IS_ACTIVE_FOR_TYPE(p0) end

---@param p0 any
---@return integer
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EVENT_ID_FOR_TYPE(p0) end

---@param p0 any
---@param p1 integer
---@param p2 any
---@return boolean
---@return integer
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EXTRA_DATA_INT_FOR_TYPE(p0, p1, p2) end

---@param p0 any
---@param p1 number
---@param p2 any
---@return boolean
---@return number
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EXTRA_DATA_FLOAT_FOR_TYPE(p0, p1, p2) end

---@param p0 any
---@param p1 string
---@param p2 any
---@return boolean
---@return string
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EXTRA_DATA_STRING_FOR_TYPE(p0, p1, p2) end

---@param p0 string
---@param p1 any
---@return boolean
---@return string
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_DISPLAY_NAME_FOR_TYPE(p0, p1) end

---@param p0 integer
---@return boolean
function SOCIALCLUB.SC_COMMUNITY_EVENT_IS_ACTIVE_BY_ID(p0) end

---@param p0 integer
---@param p1 any
---@param p2 integer
---@return boolean
---@return integer
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EXTRA_DATA_INT_BY_ID(p0, p1, p2) end

---@param p0 integer
---@param p1 any
---@param p2 number
---@return boolean
---@return number
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EXTRA_DATA_FLOAT_BY_ID(p0, p1, p2) end

---@param p0 integer
---@param p1 any
---@param p2 string
---@return boolean
---@return string
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_EXTRA_DATA_STRING_BY_ID(p0, p1, p2) end

---@param p0 integer
---@param p1 string
---@return boolean
---@return string
function SOCIALCLUB.SC_COMMUNITY_EVENT_GET_DISPLAY_NAME_BY_ID(p0, p1) end
