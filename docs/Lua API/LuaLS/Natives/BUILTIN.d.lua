---@meta

---@class BUILTIN
BUILTIN = {}

---@param ms integer
function BUILTIN.WAIT(ms) end

---@return integer
function BUILTIN.TIMERA() end

---@return integer
function BUILTIN.TIMERB() end

---@param value integer
function BUILTIN.SETTIMERA(value) end

---@param value integer
function BUILTIN.SETTIMERB(value) end

---@return number
function BUILTIN.TIMESTEP() end

---@param value number
---@return number
function BUILTIN.SIN(value) end

---@param value number
---@return number
function BUILTIN.COS(value) end

---@param value number
---@return number
function BUILTIN.SQRT(value) end

---@param base number
---@param exponent number
---@return number
function BUILTIN.POW(base, exponent) end

---@param value number
---@return number
function BUILTIN.LOG10(value) end

---@param x number
---@param y number
---@param z number
---@return number
function BUILTIN.VMAG(x, y, z) end

---@param x number
---@param y number
---@param z number
---@return number
function BUILTIN.VMAG2(x, y, z) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@return number
function BUILTIN.VDIST(x1, y1, z1, x2, y2, z2) end

---@param x1 number
---@param y1 number
---@param z1 number
---@param x2 number
---@param y2 number
---@param z2 number
---@return number
function BUILTIN.VDIST2(x1, y1, z1, x2, y2, z2) end

---@param value integer
---@param bitShift integer
---@return integer
function BUILTIN.SHIFT_LEFT(value, bitShift) end

---@param value integer
---@param bitShift integer
---@return integer
function BUILTIN.SHIFT_RIGHT(value, bitShift) end

---@param value number
---@return integer
function BUILTIN.FLOOR(value) end

---@param value number
---@return integer
function BUILTIN.CEIL(value) end

---@param value number
---@return integer
function BUILTIN.ROUND(value) end

---@param value integer
---@return number
function BUILTIN.TO_FLOAT(value) end

---@param priority integer
function BUILTIN.SET_THIS_THREAD_PRIORITY(priority) end
