int CircleRange(struct Unit* unit, int itemID, int rangeWord){
	if (GetItemType(itemID) == 0x4) {
		return 0x00010008;
	}
	else return 0;
}
int CataclysmRange(struct Unit* unit, int itemID, int rangeWord){
	if (GetItemType(itemID) == 0x4) {
		if (UNIT_HAS_SKILL(unit,ARC,skill_535)) {
			return 0x0;
		}
		else if (UNIT_HAS_SKILL(unit,ARC,skill_534)) {
			return 0x00010012;
		}
		else if (UNIT_HAS_SKILL(unit,ARC,skill_534)) {
			return 0x0001000F;
		}
		else if (UNIT_HAS_SKILL(unit,ARC,skill_534)) {
			return 0x0001000C;
		}
		else {
			return 0x0001000A;
		}
	}
	else return 0;
}

//CataclysmBurst

u8 CataclysmBurstArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_531)) {
		return (!(unit->supportBits)) && (unit->classSkillState) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 CataclysmBurstArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return CataclysmBurstArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void CataclysmBurstItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->supportBits = 3;
}

//MightyBurst

u8 MightyBurstArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_521)) {
		return (!(unit->supportBits)) && (unit->classSkillState) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 MightyBurstArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return MightyBurstArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void MightyBurstItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->supportBits = 2;
}

//HealBurst

u8 HealBurstArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_511)) {
		return (!(unit->supportBits)) && (unit->classSkillState) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 HealBurstArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return HealBurstArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void HealBurstItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->supportBits = 1;
}

//StoningCircle

u8 StoningCircleArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_351)) {
		return (!(unit->classSkillState == 8)) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 StoningCircleArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return StoningCircleArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void StoningCircleItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->classSkillState = 8;
}

//ChaosCircle

u8 ChaosCircleArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_341)) {
		return (!(unit->classSkillState == 7)) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 ChaosCircleArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return ChaosCircleArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void ChaosCircleItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->classSkillState = 7;
}

//SlumberingCircle

u8 SlumberingCircleArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_331)) {
		return (!(unit->classSkillState == 6)) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 SlumberingCircleArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return SlumberingCircleArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void SlumberingCircleItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->classSkillState = 6;
}

//ToxicCircle

u8 ToxicCircleArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_321)) {
		return (!(unit->classSkillState == 5)) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 ToxicCircleArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return ToxicCircleArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void ToxicCircleItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->classSkillState = 5;
}

//MutingCircle

u8 MutingCircleArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_311)) {
		return (!(unit->classSkillState == 4)) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 MutingCircleArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return MutingCircleArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void MutingCircleItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->classSkillState = 4;
}

//DrainingCircle

u8 DrainingCircleArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_231)) {
		return (!(unit->classSkillState == 3)) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 DrainingCircleArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return DrainingCircleArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void DrainingCircleItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->classSkillState = 3;
}

//AtrophicCircle

u8 AtrophicCircleArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_221)) {
		return (!(unit->classSkillState == 2)) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 AtrophicCircleArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return AtrophicCircleArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void AtrophicCircleItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->classSkillState = 2;
}

//CharmingCircle

u8 CharmingCircleArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,ARC,skill_211)) {
		return (!(unit->classSkillState == 1)) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 CharmingCircleArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return CharmingCircleArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void CharmingCircleItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	unit->classSkillState = 1;
}

