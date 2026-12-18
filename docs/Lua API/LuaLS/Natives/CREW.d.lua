---@meta

---@class CREW
CREW = {}

---@param crewId integer
---@return boolean
function CREW.NETWORK_FIND_GAMERS_IN_CREW(crewId) end

---@return boolean
function CREW.NETWORK_CLAN_SERVICE_IS_VALID() end

---@param gamerHandle integer
---@return boolean
function CREW.NETWORK_CLAN_PLAYER_IS_ACTIVE(gamerHandle) end

---@param clanDesc integer
---@param bufferSize integer
---@param gamerHandle integer
---@return boolean
function CREW.NETWORK_CLAN_PLAYER_GET_DESC(clanDesc, bufferSize, gamerHandle) end

---@return integer
function CREW.NETWORK_CLAN_GET_LOCAL_MEMBERSHIPS_COUNT() end

---@param memberDesc integer
---@param p1 integer
---@return boolean
function CREW.NETWORK_CLAN_GET_MEMBERSHIP_DESC(memberDesc, p1) end

---@param p0 any
---@return boolean
function CREW._0x58D378AF2C8765B7(p0) end

---@param p0 any
---@return boolean
function CREW._NETWORK_CLAN_INVITE_PLAYER(p0) end

---@param crewInviteIndex integer
---@return boolean
function CREW._NETWORK_ACCEPT_CLAN_INVITE(crewInviteIndex) end

---@param p0 any
---@return boolean
function CREW.NETWORK_CLAN_REQUEST_EMBLEM(p0) end

---@param p0 any
---@param p1 integer
---@return boolean
function CREW.NETWORK_CLAN_IS_EMBLEM_READY(p0, p1) end

---@param p0 any
function CREW.NETWORK_CLAN_RELEASE_EMBLEM(p0) end

---@return any
function CREW.NETWORK_GET_PRIMARY_CLAN_DATA_CLEAR() end

---@param p0 integer
---@param p1 any
---@return boolean
function CREW.NETWORK_GET_PRIMARY_CLAN_DATA_START(p0, p1) end

---@return boolean
function CREW.NETWORK_GET_PRIMARY_CLAN_DATA_PENDING() end

---@return boolean
function CREW.NETWORK_GET_PRIMARY_CLAN_DATA_SUCCESS() end

---@param p0 integer
---@param p1 integer
---@return boolean
function CREW.NETWORK_GET_PRIMARY_CLAN_DATA_NEW(p0, p1) end

---@param p0 any
---@return any
function CREW._NETWORK_CLAN_SET_ACTIVE(p0) end
