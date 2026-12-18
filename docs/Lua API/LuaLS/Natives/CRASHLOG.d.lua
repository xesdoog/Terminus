---@meta

---@class CRASHLOG
CRASHLOG = {}

---@param reason any
function CRASHLOG._BACKTRACE_CRASH_NOW(reason) end

---@param version any
function CRASHLOG._BACKTRACE_SET_SCRIPT_LOG_VERSION(version) end

---@param tableName any
---@return boolean
function CRASHLOG._BACKTRACE_LOG_TABLE_BEGIN(tableName) end

---@return boolean
function CRASHLOG._BACKTRACE_LOG_NEW_LINE() end

---@param value any
---@return boolean
function CRASHLOG._BACKTRACE_LOG_VAR_STRING(value) end

---@param value boolean
---@return boolean
function CRASHLOG._BACKTRACE_LOG_VALUE_BOOL(value) end

---@param value integer
---@return boolean
function CRASHLOG._BACKTRACE_LOG_VALUE_INT(value) end

---@param value number
---@return boolean
function CRASHLOG._BACKTRACE_LOG_VALUE_FLOAT(value) end

---@param x number
---@param y number
---@param z number
---@return boolean
function CRASHLOG._BACKTRACE_LOG_VALUE_VECTOR(x, y, z) end

---@return boolean
function CRASHLOG._BACKTRACE_LOG_TABLE_END() end

---@param value any
---@return boolean
function CRASHLOG._BACKTRACE_COMMENT(value) end

function CRASHLOG._BACKTRACE_CLEAR() end

---@param name any
---@param value any
function CRASHLOG._BACKTRACE_LOG_ANNOTATION(name, value) end
