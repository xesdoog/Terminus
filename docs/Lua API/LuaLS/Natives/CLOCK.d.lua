---@meta

---@class CLOCK
CLOCK = {}

---@param hour integer
---@param minute integer
---@param second integer
function CLOCK.SET_CLOCK_TIME(hour, minute, second) end

---@param toggle boolean
---@param unused any
function CLOCK.PAUSE_CLOCK(toggle, unused) end

---@param toggle boolean
function CLOCK._PAUSE_CLOCK_THIS_FRAME(toggle) end

---@param hour integer
---@param minute integer
---@param second integer
function CLOCK.ADVANCE_CLOCK_TIME_TO(hour, minute, second) end

---@param hours integer
---@param minutes integer
---@param seconds integer
function CLOCK.ADD_TO_CLOCK_TIME(hours, minutes, seconds) end

---@return integer
function CLOCK.GET_CLOCK_HOURS() end

---@return integer
function CLOCK.GET_CLOCK_MINUTES() end

---@return integer
function CLOCK.GET_CLOCK_SECONDS() end

---@param ms integer
function CLOCK._SET_MILLISECONDS_PER_GAME_MINUTE(ms) end

---@return integer
function CLOCK._GET_SECONDS_SINCE_BASE_YEAR() end

---@param day integer
---@param month integer
---@param year integer
function CLOCK.SET_CLOCK_DATE(day, month, year) end

---@return integer
function CLOCK.GET_CLOCK_DAY_OF_WEEK() end

---@return integer
function CLOCK.GET_CLOCK_DAY_OF_MONTH() end

---@return integer
function CLOCK.GET_CLOCK_MONTH() end

---@return integer
function CLOCK.GET_CLOCK_YEAR() end

---@return integer
function CLOCK.GET_MILLISECONDS_PER_GAME_MINUTE() end

---@param year integer
---@param month integer
---@param day integer
---@param hour integer
---@param minute integer
---@param second integer
---@return integer
---@return integer
---@return integer
---@return integer
---@return integer
---@return integer
function CLOCK.GET_POSIX_TIME(year, month, day, hour, minute, second) end

---@param outTime integer
function CLOCK._GET_POSIX_TIME_STRUCT(outTime) end

---@param inDateTime integer
---@param timeToAdd integer
---@param outDateTime integer
function CLOCK._ADD_TIME_TO_DATE_TIME(inDateTime, timeToAdd, outDateTime) end
