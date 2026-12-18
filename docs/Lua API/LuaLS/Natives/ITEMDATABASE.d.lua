---@meta

---@class ITEMDATABASE
ITEMDATABASE = {}

---@param key integer
---@param category integer
---@param slotId integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY(key, category, slotId) end

---@param category integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_FITS_SLOT_COUNT(category) end

---@param category integer
---@param index integer
---@param outSlotId integer
---@return boolean
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_FITS_SLOT_INFO(category, index, outSlotId) end

---@param category integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_HAS_SLOT_COUNT(category) end

---@param category integer
---@param index integer
---@param outSlotId integer
---@return boolean
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_HAS_SLOT_INFO(category, index, outSlotId) end

---@param key integer
---@param outData integer
---@return boolean
function ITEMDATABASE.ITEMDATABASE_FILLOUT_ITEM_BY_NAME(key, outData) end

---@param key integer
---@param outData integer
---@return boolean
function ITEMDATABASE.ITEMDATABASE_FILLOUT_ITEM_INFO(key, outData) end

---@param key integer
---@param costtype integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_ACQUIRE_COST(key, costtype, outData) end

---@param key integer
---@param sellType integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_SELL_PRICE(key, sellType, outData) end

---@param key integer
---@param outSatchelItemSize integer
---@return boolean
---@return integer
function ITEMDATABASE._ITEMDATABASE_FILLOUT_SATCHEL_DATA(key, outSatchelItemSize) end

---@param key integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_UI_DATA(key, outData) end

---@param bundle integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_BUNDLE_UI_DATA(bundle, outData) end

---@param key integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_ITEM_EFFECT_IDS(key, outData) end

---@param key integer
---@param outData integer
---@return boolean
function ITEMDATABASE.ITEMDATABASE_FILLOUT_ITEM_EFFECT_ID_INFO(key, outData) end

---@param key integer
---@param outData integer
---@param outIndex integer
---@param p3 integer
---@return boolean
---@return integer
function ITEMDATABASE._ITEMDATABASE_FILLOUT_TAG_DATA(key, outData, outIndex, p3) end

---@param key integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT(key) end

---@param key integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_ACQUIRE_COST(key, index, outData) end

---@param key integer
---@param costtype integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT_FROM_COST_TYPE(key, costtype) end

---@param key integer
---@param costtype integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_ITEM(key, costtype, index, outData) end

---@param key integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_AWARD_ACQUIRE_COST_COUNT(key) end

---@param award integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_AWARD_ACQUIRE_COST(award, index, outData) end

---@param award integer
---@param costtype integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_AWARD_ACQUIRE_COST_COUNT_FROM_COST_TYPE(award, costtype) end

---@param award integer
---@param costtype integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_AWARD_ACQUIRE_COST(award, costtype, index, outData) end

---@param data integer
---@param size integer
---@param comparisonType integer
---@return integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_CREATE_ITEM_COLLECTION(data, size, comparisonType) end

---@param collectionId integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_COLLECTION_SIZE(collectionId) end

---@param collectionId integer
---@param index integer
---@param outKey integer
---@return boolean
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_COMPONENT_ITEM(collectionId, index, outKey) end

---@param collectionId integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_RELEASE_ITEM_COLLECTION(collectionId) end

---@param key integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_IS_INTRINSIC_ITEM(key) end

---@param key integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_IS_OVERPOWERED_ITEM(key) end

---@param key integer
---@param mode integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_IS_KEY_VALID(key, mode) end

---@param key integer
---@param p1 integer
---@return boolean
function ITEMDATABASE._0x537A0555F62CA01A(key, p1) end

---@param bundle integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_BUNDLE_ID(bundle) end

---@param bundleId integer
---@param data integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_BUNDLE_ITEM_COUNT(bundleId, data) end

---@param bundleId integer
---@param data integer
---@param index integer
---@param outBundle integer
---@return boolean
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_BUNDLE_ITEM_INFO(bundleId, data, index, outBundle) end

---@param bundle integer
---@param mode integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_IS_BUNDLE_VALID(bundle, mode) end

---@param bundle any
---@param p1 any
---@return integer
function ITEMDATABASE._0x799FCD53358ED5FA(bundle, p1) end

---@param bundle any
---@param p1 any
---@param index integer
---@param p3 any
---@return boolean
function ITEMDATABASE._0xC4146375D8A0B374(bundle, p1, index, p3) end

---@param bundle integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST_MODIFIERS(bundle, outData) end

---@param bundle integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT(bundle) end

---@param bundle integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST(bundle, index, outData) end

---@param bundle integer
---@param cost integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT_FROM_COST(bundle, cost) end

---@param bundle integer
---@param costtype integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_BUNDLE(bundle, costtype, index, outData) end

---@param shopType integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_IS_SHOP_KEY_VALID(shopType) end

---@param shopType integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_INVENTORIES_ITEMS_COUNT(shopType) end

---@param shopType integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_INVENTORIES_ITEM_INFO(shopType, index, outData) end

---@param shopType integer
---@param key integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_INVENTORIES_ITEM_INFO_BY_KEY(shopType, key, outData) end

---@param shopType integer
---@param key integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_INVENTORIES_REQUIREMENT_GROUP_INFO(shopType, key, index, outData) end

---@param shopType integer
---@param key integer
---@param groupIndex integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_INVENTORIES_REQUIREMENT_INFO(shopType, key, groupIndex, index, outData) end

---@param shopType integer
---@param key integer
---@param outData integer
---@return boolean
function ITEMDATABASE._0x17721003A66C72BF(shopType, key, outData) end

---@param layout integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_IS_SHOP_LAYOUT_KEY_VALID(layout) end

---@param layout integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_LAYOUT_INFO(layout, outData) end

---@param layout integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_LAYOUT_ROOT_MENU_INFO(layout, index, outData) end

---@param layout integer
---@param menu integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_LAYOUT_MENU_INFO_BY_ID(layout, menu, outData) end

---@param layout integer
---@param menu integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_LAYOUT_MENU_INFO_BY_INDEX(layout, menu, index, outData) end

---@param layout integer
---@param menu integer
---@param index integer
---@param outPageKey integer
---@return boolean
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_LAYOUT_MENU_PAGE_KEY(layout, menu, index, outPageKey) end

---@param layout integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_INFO_BY_INDEX(layout, index, outData) end

---@param layout integer
---@param pageKey integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_INFO_BY_KEY(layout, pageKey, outData) end

---@param layout integer
---@param pageKey integer
---@param index integer
---@param outItemKey integer
---@param outMenuId integer
---@param outLayout integer
---@return boolean
---@return integer
---@return integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_SHOP_LAYOUT_PAGE_ITEM_KEY(layout, pageKey, index, outItemKey, outMenuId, outLayout) end

---@param award integer
---@return boolean
function ITEMDATABASE.ITEMDATABASE_IS_BUYABLE_AWARD_VALID(award) end

---@param award integer
---@param outData integer
---@param outUnk integer
---@param p3 integer
---@return boolean
---@return integer
function ITEMDATABASE._ITEMDATABASE_FILLOUT_BUY_AWARD_ACQUIRE_COSTS(award, outData, outUnk, p3) end

---@param award integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_BUY_AWARD_UI_DATA(award, outData) end

---@param key integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_ITEM_PRICE_MODIFIERS(key, outData) end

---@param key integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_PRICE_MODIFIER_BY_KEY(key, outData) end

---@param key integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_NUMBER_OF_MODIFIED_PRICES(key) end

---@param key integer
---@param index integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_MODIFIED_PRICE(key, index) end

---@param key integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_NUMBER_OF_MODIFIERS(key) end

---@param key integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_MODIFIER(key, index, outData) end

---@param award integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_PRIORITY_ACCESS_AWARD(award) end

---@param award integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_AWARD_ITEM_COUNT(award) end

---@param award integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_AWARD_UNLOCK_FLAG_COUNT(award) end

---@param award integer
---@param index integer
---@param outData integer
---@return boolean
---@return integer
function ITEMDATABASE._ITEMDATABASE_FILLOUT_AWARD_ITEM_INFO(award, index, outData) end

---@param award integer
---@param index integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_FILLOUT_AWARD_UNLOCK_FLAG(award, index, outData) end

---@param award integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_AWARD_COST_MODIFIERS(award, outData) end

---@param award integer
---@param outData integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_GET_AWARD_INFO(award, outData) end

---@param item integer
---@param tag integer
---@param tagType integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_DOES_ITEM_HAVE_TAG(item, tag, tagType) end

---@param bundle integer
---@param tag integer
---@param tagType integer
---@return boolean
function ITEMDATABASE._ITEMDATABASE_DOES_BUNDLE_HAVE_TAG(bundle, tag, tagType) end

---@param item integer
---@param tag integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_ITEM_TAG_TYPE(item, tag) end

---@param key integer
---@param tagType integer
---@param outData integer
---@return integer
function ITEMDATABASE._0x8870895BA5ED9385(key, tagType, outData) end

---@param p0 any
---@return integer
function ITEMDATABASE._ITEMDATABASE_LOCALIZATION_GET_NUM_LABEL_TYPES(p0) end

---@param p0 any
---@param p1 any
---@return integer
function ITEMDATABASE._ITEMDATABASE_LOCALIZATION_GET_NUM_VALUES(p0, p1) end

---@param p0 any
---@param p1 any
---@return any
function ITEMDATABASE._ITEMDATABASE_LOCALIZATION_GET_TYPE(p0, p1) end

---@param p0 any
---@param label integer
---@param p2 any
---@return integer
function ITEMDATABASE._ITEMDATABASE_LOCALIZATION_GET_VALUE(p0, label, p2) end

---@param key integer
---@param defaultPathset integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_ITEM_PATHSET(key, defaultPathset) end

---@param catalogItemCategory integer
---@param p1 integer
---@return integer
function ITEMDATABASE._ITEMDATABASE_GET_CATALOG_ITEM_CATEGORY_PATHSET(catalogItemCategory, p1) end
