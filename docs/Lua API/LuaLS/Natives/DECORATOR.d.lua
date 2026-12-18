---@meta

---@class DECORATOR
DECORATOR = {}

---@param entity integer
---@param propertyName any
---@param value boolean
---@return boolean
function DECORATOR.DECOR_SET_BOOL(entity, propertyName, value) end

---@param entity integer
---@param propertyName any
---@param value number
---@return boolean
function DECORATOR.DECOR_SET_FLOAT(entity, propertyName, value) end

---@param entity integer
---@param propertyName any
---@param value integer
---@return boolean
function DECORATOR.DECOR_SET_INT(entity, propertyName, value) end

---@param entity integer
---@param propertyName any
---@param value integer
---@return boolean
function DECORATOR._DECOR_SET_PLAYER_INDEX(entity, propertyName, value) end

---@param entity integer
---@param propertyName any
---@param value any
---@return boolean
function DECORATOR.DECOR_SET_STRING(entity, propertyName, value) end

---@param entity integer
---@param propertyName any
---@return boolean
function DECORATOR.DECOR_GET_BOOL(entity, propertyName) end

---@param entity integer
---@param propertyName any
---@return number
function DECORATOR.DECOR_GET_FLOAT(entity, propertyName) end

---@param entity integer
---@param propertyName any
---@return integer
function DECORATOR.DECOR_GET_INT(entity, propertyName) end

---@param entity integer
---@param propertyName any
---@return integer
function DECORATOR._DECOR_GET_PLAYER_INDEX(entity, propertyName) end

---@param entity integer
---@param propertyName any
---@return boolean
function DECORATOR.DECOR_EXIST_ON(entity, propertyName) end

---@param entity integer
---@param propertyName any
---@return boolean
function DECORATOR.DECOR_REMOVE(entity, propertyName) end

---@param entity integer
---@return boolean
function DECORATOR.DECOR_REMOVE_ALL(entity) end

---@param propertyName any
---@param type integer
function DECORATOR.DECOR_REGISTER(propertyName, type) end

---@param propertyName any
---@param type integer
---@param isNetworked boolean
function DECORATOR._DECOR_REGISTER_NETWORKED(propertyName, type, isNetworked) end

---@param propertyName any
---@param type integer
---@return boolean
function DECORATOR.DECOR_IS_REGISTERED_AS_TYPE(propertyName, type) end
