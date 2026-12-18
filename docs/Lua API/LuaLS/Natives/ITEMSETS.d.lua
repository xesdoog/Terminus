---@meta

---@class ITEMSETS
ITEMSETS = {}

---@param p0 boolean
---@return integer
function ITEMSETS.CREATE_ITEMSET(p0) end

---@param itemset integer
function ITEMSETS.DESTROY_ITEMSET(itemset) end

---@param itemset integer
---@return boolean
function ITEMSETS.IS_ITEMSET_VALID(itemset) end

---@param entity integer
---@param itemset integer
---@return boolean
function ITEMSETS.ADD_TO_ITEMSET(entity, itemset) end

---@param entity integer
---@param itemset integer
function ITEMSETS.REMOVE_FROM_ITEMSET(entity, itemset) end

---@param itemset integer
---@return integer
function ITEMSETS.GET_ITEMSET_SIZE(itemset) end

---@param index integer
---@param itemset integer
---@return integer
function ITEMSETS.GET_INDEXED_ITEM_IN_ITEMSET(index, itemset) end

---@param index integer
---@param itemset integer
---@return any
function ITEMSETS.GET_INDEXED_SCENARIO_POINT_INDEX_IN_ITEMSET(index, itemset) end

---@param entity integer
---@param itemset integer
---@return boolean
function ITEMSETS.IS_IN_ITEMSET(entity, itemset) end

---@param itemset integer
function ITEMSETS.CLEAN_ITEMSET(itemset) end

---@param itemset integer
function ITEMSETS._CLEAR_ITEMSET(itemset) end
