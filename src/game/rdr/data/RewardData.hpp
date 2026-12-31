#pragma once
#include "util/Rewards.hpp"

namespace Terminus::Data
{
	struct RewardMeta
	{
		Rewards::eRewardType m_Type;
		const char* m_Name;
		bool m_IsRateLimited{false}; // TODO

		bool operator==(const RewardMeta& rhs) const noexcept
		{
			return m_Type == rhs.m_Type;
		}
	};

	const std::vector<RewardMeta> g_Rewards = {
	    {Rewards::eRewardType::HEIRLOOMS, "Heirlooms"},
	    {Rewards::eRewardType::COINS, "Coins"},
	    {Rewards::eRewardType::ALCBOTTLES, "Alcohol Bottles"},
	    {Rewards::eRewardType::ARROWHEADS, "Arrowheads"},
	    {Rewards::eRewardType::BRACELETS, "Bracelets"},
	    {Rewards::eRewardType::EARRINGS, "Earrings"},
	    {Rewards::eRewardType::NECKLACES, "Necklaces"},
	    {Rewards::eRewardType::RINGS, "Rings"},
	    {Rewards::eRewardType::TAROTCARDS_CUPS, "Tarot Cards - Cups"},
	    {Rewards::eRewardType::TAROTCARDS_PENTACLES, "Tarot Cards - Pentacles"},
	    {Rewards::eRewardType::TAROTCARDS_SWORDS, "Tarot Cards - Swords"},
	    {Rewards::eRewardType::TAROTCARDS_WANDS, "Tarot Cards - Wands"},
	    {Rewards::eRewardType::FOSSILS, "Fossils"},
	    {Rewards::eRewardType::EGGS, "Eggs"},
	    {Rewards::eRewardType::TREASURE, "Treasure Reward"},
	    {Rewards::eRewardType::CAPITALE, "Capitale"},
	    {Rewards::eRewardType::XP, "25K XP", true},
	    {Rewards::eRewardType::MOONSHINERXP, "200 Moonshiner XP", true},
	    {Rewards::eRewardType::TRADERXP, "200 Trader XP", true},
	    {Rewards::eRewardType::COLLECTORXP, "200 Collector XP", true},
	    {Rewards::eRewardType::NATURALISTXP, "300 Naturalist XP", true},
	    {Rewards::eRewardType::BOUNTYHUNTERXP, "200 Bounty Hunter XP", true},
	    {Rewards::eRewardType::TRADERGOODS, "Max Trader Goods", true},
	};

	const std::map<std::string, const char*> g_HerbRewards = {
	    {"HERB_LOOT_ALASKAN_GINSENG", "Alaskan Ginseng"},
	    {"HERB_LOOT_AMERICAN_GINSENG", "American Ginseng"},
	    {"HERB_LOOT_BAY_BOLETE", "Bay Bolete"},
	    {"HERB_LOOT_BLACK_BERRY", "Black Berry"},
	    {"HERB_LOOT_BLACK_CURRANT", "Black Currant"},
	    {"HERB_LOOT_BURDOCK_ROOT", "Burdock Root"},
	    {"HERB_LOOT_CHANTERELLES", "Chanterelles"},
	    {"HERB_LOOT_COMMON_BULRUSH", "Common Bulrush"},
	    {"HERB_LOOT_CREEPING_THYME", "Creeping Thyme"},
	    {"HERB_LOOT_DESERT_SAGE", "Desert Sage"},
	    {"HERB_LOOT_ENGLISH_MACE", "English Mace"},
	    {"HERB_LOOT_EVERGREEN_HUCKLEBERRY", "Evergreen Huckleberry"},
	    {"HERB_LOOT_GOLDEN_CURRANT", "Golden Currant"},
	    {"HERB_LOOT_HUMMINGBIRD_SAGE", "Hummingbird Sage"},
	    {"HERB_LOOT_INDIAN_TOBACCO", "Indian Tobacco"},
	    {"HERB_LOOT_MILKWEED", "Milkweed"},
	    {"HERB_LOOT_OLEANDER_SAGE", "Oleander Sage"},
	    {"HERB_LOOT_OREGANO", "Oregano"},
	    {"HERB_LOOT_PARASOL_MUSHROOM", "Parasol Mushroom"},
	    {"HERB_LOOT_PRAIRIE_POPPY", "Prairie Poppy"},
	    {"HERB_LOOT_RAMS_HEAD", "Rams Head"},
	    {"HERB_LOOT_RED_RASPBERRY", "Red Raspberry"},
	    {"HERB_LOOT_RED_SAGE", "Red Sage"},
	    {"HERB_LOOT_VANILLA_FLOWER", "Vanilla Flower"},
	    {"HERB_LOOT_VIOLET_SNOWDROP", "Violet Snowdrop"},
	    {"HERB_LOOT_WILD_CARROTS", "Wild Carrots"},
	    {"HERB_LOOT_WILD_FEVERFEW", "Wild Feverfew"},
	    {"HERB_LOOT_WILD_MINT", "Wild Mint"},
	    {"HERB_LOOT_WINTERGREEN_BERRY", "Wintergreen Berry"},
	    {"HERB_LOOT_YARROW", "Yarrow"},
	    {"HERB_LOOT_AGARITA", "Agarita"},
	    {"HERB_LOOT_BITTERWEED", "Bitterweed"},
	    {"HERB_LOOT_BLUE_BONNET", "Blue Bonnet"},
	    {"HERB_LOOT_BLOOD_FLOWER", "Blood Flower"},
	    {"HERB_LOOT_CARDINAL_FLOWER", "Cardinal Flower"},
	    {"HERB_LOOT_CHOCOLATE_DAISY", "Chocolate Daisy"},
	    {"HERB_LOOT_CREEK_PLUM", "Creek Plum"},
	    {"HERB_LOOT_RHUBARB", "Rhubarb"},
	    {"HERB_LOOT_WISTERIA", "Wisteria"},
	    {"HERB_LOOT_HARRIETUM", "Harrietum"},
	};
}