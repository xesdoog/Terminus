#pragma once

namespace Terminus::Submenus
{
	void RenderCompositeSpawnerMenu();

	struct LootableComposite
	{
		std::string m_Composite;
		std::string m_Name;
		bool m_IsCollectible;

		bool operator==(const LootableComposite& other) const noexcept
		{
			return m_Composite == other.m_Composite;
		}
	};

	inline std::vector<LootableComposite> composites = {
	    {"COMPOSITE_LOOTABLE_AGARITA_DEF", "Agarita", true},
	    {"COMPOSITE_LOOTABLE_ALASKAN_GINSENG_ROOT_DEF", "Alaskan Ginseng Root"},
	    {"COMPOSITE_LOOTABLE_AMERICAN_GINSENG_ROOT_DEF", "American Ginseng Root"},
	    {"COMPOSITE_LOOTABLE_BAY_BOLETE_DEF", "Bay Bolete"},
	    {"COMPOSITE_LOOTABLE_BITTERWEED_DEF", "Bitterweed", true},
	    {"COMPOSITE_LOOTABLE_BLACK_BERRY_DEF", "Black Berry"},
	    {"COMPOSITE_LOOTABLE_BLACK_CURRANT_DEF", "Black Currant"},
	    {"COMPOSITE_LOOTABLE_BLOODFLOWER_DEF", "Bloodflower", true},
	    {"COMPOSITE_LOOTABLE_BURDOCK_ROOT_DEF", "Burdock Root"},
	    {"COMPOSITE_LOOTABLE_CARDINAL_FLOWER_DEF", "Cardinal Flower", true},
	    {"COMPOSITE_LOOTABLE_CHANTERELLES_DEF", "Chanterelles"},
	    {"COMPOSITE_LOOTABLE_CHOC_DAISY_DEF", "Chocolate Daisy", true},
	    {"COMPOSITE_LOOTABLE_COMMON_BULRUSH_DEF", "Common Bulrush"},
	    {"COMPOSITE_LOOTABLE_CREEKPLUM_DEF", "Creek Plum", true},
	    {"COMPOSITE_LOOTABLE_CREEPING_THYME_DEF", "Creeping Thyme"},
	    {"COMPOSITE_LOOTABLE_CROWS_GARLIC_DEF", "Crows Garlic"},
	    {"COMPOSITE_LOOTABLE_DESERT_SAGE_DEF", "Desert Sage"},
	    //{"COMPOSITE_LOOTABLE_DUCK_EGG_5_DEF", "Duck Egg 5"},
	    {"COMPOSITE_LOOTABLE_ENGLISH_MACE_DEF", "English Mace"},
	    {"COMPOSITE_LOOTABLE_EVERGREEN_HUCKLEBERRY_DEF", "Evergreen Huckleberry"},
	    //{"COMPOSITE_LOOTABLE_GATOR_EGG_3_DEF", "Gator Egg 3"},
	    //{"COMPOSITE_LOOTABLE_GATOR_EGG_4_DEF", "Gator Egg 4"},
	    //{"COMPOSITE_LOOTABLE_GATOR_EGG_5_DEF", "Gator Egg 5"},
	    {"COMPOSITE_LOOTABLE_GOLDEN_CURRANT_DEF", "Golden Currant"},
	    //{"COMPOSITE_LOOTABLE_GOOSE_EGG_4_DEF", "Goose Egg 4"},
	    {"COMPOSITE_LOOTABLE_HARRIETUM_OFFICINALIS_DEF", "Harrietum Officinalis"},
	    {"COMPOSITE_LOOTABLE_HUMMINGBIRD_SAGE_DEF", "Hummingbird Sage"},
	    {"COMPOSITE_LOOTABLE_INDIAN_TOBACCO_DEF", "Indian Tobacco"},
	    //{"COMPOSITE_LOOTABLE_LOON_EGG_3_DEF", "Loon Egg 3"},
	    {"COMPOSITE_LOOTABLE_MILKWEED_DEF", "Milkweed"},
	    {"COMPOSITE_LOOTABLE_OLEANDER_SAGE_DEF", "Oleander Sage"},
	    {"COMPOSITE_LOOTABLE_ORCHID_ACUNA_STAR_DEF", "Orchid Acuna Star"},
	    {"COMPOSITE_LOOTABLE_ORCHID_CIGAR_DEF", "Orchid Cigar"},
	    {"COMPOSITE_LOOTABLE_ORCHID_CLAM_SHELL_DEF", "Orchid Clam Shell"},
	    {"COMPOSITE_LOOTABLE_ORCHID_DRAGONS_DEF", "Orchid Dragons"},
	    {"COMPOSITE_LOOTABLE_ORCHID_GHOST_DEF", "Orchid Ghost"},
	    {"COMPOSITE_LOOTABLE_ORCHID_LADY_NIGHT_DEF", "Orchid Lady Night"},
	    {"COMPOSITE_LOOTABLE_ORCHID_LADY_SLIPPER_DEF", "Orchid Lady Slipper"},
	    {"COMPOSITE_LOOTABLE_ORCHID_MOCCASIN_DEF", "Orchid Moccasin"},
	    {"COMPOSITE_LOOTABLE_ORCHID_NIGHT_SCENTED_DEF", "Orchid Night Scented"},
	    {"COMPOSITE_LOOTABLE_ORCHID_QUEENS_DEF", "Orchid Queens"},
	    {"COMPOSITE_LOOTABLE_ORCHID_RAT_TAIL_DEF", "Orchid Rat Tail"},
	    {"COMPOSITE_LOOTABLE_ORCHID_SPARROWS_DEF", "Orchid Sparrows"},
	    {"COMPOSITE_LOOTABLE_ORCHID_SPIDER_DEF", "Orchid Spider"},
	    {"COMPOSITE_LOOTABLE_ORCHID_VANILLA_DEF", "Orchid Vanilla"},
	    {"COMPOSITE_LOOTABLE_OREGANO_DEF", "Oregano"},
	    {"COMPOSITE_LOOTABLE_PARASOL_MUSHROOM_DEF", "Parasol Mushroom"},
	    {"COMPOSITE_LOOTABLE_PRAIRIE_POPPY_DEF", "Prairie Poppy"},
	    {"COMPOSITE_LOOTABLE_RAMS_HEAD_DEF", "Ram's Head"},
	    {"COMPOSITE_LOOTABLE_RED_RASPBERRY_DEF", "Red Raspberry"},
	    {"COMPOSITE_LOOTABLE_RED_SAGE_DEF", "Red Sage"},
	    {"COMPOSITE_LOOTABLE_SALTBUSH_DEF", "Saltbush"},
	    {"COMPOSITE_LOOTABLE_TEXAS_BONNET_DEF", "Texas Bluebonnet", true},
	    {"COMPOSITE_LOOTABLE_VIOLET_SNOWDROP_DEF", "Violet Snowdrop"},
	    //{"COMPOSITE_LOOTABLE_VULTURE_EGG_DEF", "Vulture Egg"},
	    //{"COMPOSITE_LOOTABLE_VULTURE_EGG_VARIATION_01_DEF", "Vulture Egg Variation 01"},
	    {"COMPOSITE_LOOTABLE_WILD_CARROT_DEF", "Wild Carrot"},
	    {"COMPOSITE_LOOTABLE_WILD_FEVERFEW_DEF", "Wild Feverfew"},
	    {"COMPOSITE_LOOTABLE_WILD_MINT_DEF", "Wild Mint"},
	    {"COMPOSITE_LOOTABLE_WILD_RHUBARB_DEF", "Wild Rhubarb", true},
	    {"COMPOSITE_LOOTABLE_WINTERGREEN_BERRY_DEF", "Wintergreen Berry"},
	    {"COMPOSITE_LOOTABLE_WISTERIA_DEF", "Wisteria", true},
	    {"COMPOSITE_LOOTABLE_YARROW_DEF", "Yarrow"},
	};
}