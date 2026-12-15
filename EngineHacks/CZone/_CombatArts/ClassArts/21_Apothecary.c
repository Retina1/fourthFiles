// MiracleHerb

// ailment+1 debuff within 3 range, even levels bump to 2 and 3 debuffs
// odd levels bump to 5 then 8, 

u8 MiracleHerbArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,BOT,skill_531)) {
		int range = 3;
		if (UNIT_HAS_SKILL(unit,BOT,skill_535)) {
			range = 8;
		}
		else if (UNIT_HAS_SKILL(unit,BOT,skill_533)) {
			range = 5;
		}
		return GetUnitsInRange(unit, 2, range) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 MiracleHerbArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return MiracleHerbArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void MiracleHerbItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
    EndFaceById(0);
	HideMoveRangeGraphics();
    BG_Fill(gBG2TilemapBuffer, 0);
    BG_EnableSyncByMask(BG2_SYNC_BIT);
    SetStaffUseAction(unit);
	int debuffCount = 1;
	int range = 3;
	if (UNIT_HAS_SKILL(unit,BOT,skill_535)) {
		range = 8;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_533)) {
		range = 5;
	}
	if (UNIT_HAS_SKILL(unit,BOT,skill_534)) {
		debuffCount = 3;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_532)) {
		debuffCount = 2;
	}
	//no need to check ailment accuracy, after all we're always debuffing
	//and if you have this you have potent herbs
	u8* unitBuffer = GetUnitsInRange(unit, 2, range);
	if (unitBuffer == FALSE)
		return;
	int i = 0;
	while (unitBuffer[i]){
		int index = unitBuffer[i];
		Unit* other = gUnitLookup[index];
		
		for (int j = 0; j < debuffCount; j++) {
			int debuffID = NextRN_N(DEBUFF_AGILITYRUNE2) + 1;
			UnitApplyDebuff(other,debuffID);
		}
		int statusID = NextRN_N(UNIT_STATUS_PETRIFY) + 1; //returns 1-11
		if (statusID == 10) {
			statusID = UNIT_STATUS_FULLBIND;
		}
		SetUnitStatus(other, statusID);
		i++;
	}


}

int MiracleHerbRange(struct Unit* unit, int itemID, int rangeWord){
	if (UNIT_HAS_SKILL(unit,BOT,skill_535)){
		return 0x00010008;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_533)){
		return 0x00010005;
	}
	else {
		return 0x00010003;
	}
}

// TrappedHerb
void ForEachPosInRange(void(*func)(int x, int y));
void TryAddToMineTargetList(int x, int y);

void MakeTargetListForTrappedHerb(struct Unit* unit) {
    int x = unit->xPos;
    int y = unit->yPos;
    gSubjectUnit = unit;
    InitTargets(x, y);
    BmMapFill(gBmMapRange, 0);
	
	int range = 1;
	if (UNIT_HAS_SKILL(unit,BOT,skill_525)) {
		range = 8;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_525)) {
		range = 5;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_525)) {
		range = 3;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_525)) {
		range = 2;
	}

    MapAddInRange(x, y, range, 1);
    MapAddInRange(x, y, 0, (-1));

	ForEachPosInRange(TryAddToMineTargetList);
    return;
}


u8 TrappedHerbArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,BOT,skill_521)) {
		return HasSelectTarget(unit, MakeTargetListForTrappedHerb) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 TrappedHerbArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return TrappedHerbArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

u8 OnSelectPutTrap(ProcPtr proc, struct SelectTarget* target)
{
    gActionData.xOther = target->x;
    gActionData.yOther = target->y;

    SetStaffUseAction(gActiveUnit);

    return TARGETSELECTION_ACTION_ENDFAST | TARGETSELECTION_ACTION_END | TARGETSELECTION_ACTION_SE_6A | TARGETSELECTION_ACTION_CLEARBGS;
}

void TrappedHerbItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
	EndFaceById(0);
	DoUsePutTrap(unit, MakeTargetListForTrappedHerb, 0x87D);
}

int TrappedHerbRange(struct Unit* unit, int itemID, int rangeWord){
	if (UNIT_HAS_SKILL(unit,BOT,skill_525)){
		return 0x00010008;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_524)){
		return 0x00010005;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_524)){
		return 0x00010003;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_524)){
		return 0x00010002;
	}
	else {
		return 0x00010001;
	}
}

// CorrosiveHerb
u8 CorrosiveHerbArtUsability(struct Unit* unit, u16 artID){
	if (UNIT_HAS_SKILL(unit,BOT,skill_511)){
		return CombatArtRangeAttackingUsability(1,1, 0x4);
	}
	else return 0;
}
u8 CorrosiveHerbArtMenuUsability(const struct MenuItemDef* def, int number){
    return CorrosiveHerbArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}
void CorrosiveHerbPrebattle(struct BattleUnit* actor, struct BattleUnit* target){
	int mightBonus = 16;
	if (UNIT_HAS_SKILL(&actor->unit,BOT,skill_515)){
		mightBonus = 27;
	}
	else if (UNIT_HAS_SKILL(&actor->unit,BOT,skill_513)){
		mightBonus = 20;
	}
	actor->battleAttack += mightBonus;
}
int CorrosiveHerbOdds(struct Unit* actor, struct Unit* target){
	int odds = 50;
	if (UNIT_HAS_SKILL(actor,BOT,skill_514)){
		odds = 120;
	}
	else if (UNIT_HAS_SKILL(actor,BOT,skill_512)){
		odds = 80;
	}
	return odds;
}
void CorrosiveHerbBattleProc(struct BattleUnit* actor, struct BattleUnit* target){
	UnitApplyDebuff(&target->unit,DEBUFF_CORROSIVEHERB);
}


// FuryHerb
u8 FuryHerbArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,BOT,skill_351)) {
		return HasSelectTarget(unit, MakeTargetListForFuryHerb) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 FuryHerbArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return FuryHerbArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void FuryHerbItemSelectEffect(u16 artID, struct Unit* unit)
{
    SetStaffUseAction(unit);
	if (UNIT_HAS_SKILL(unit,BOT,skill_353)) {
		UnitApplyBuff(GetUnit(gActionData.targetIndex),BUFF_FURYHERB3);
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_352)) {
		UnitApplyBuff(GetUnit(gActionData.targetIndex),BUFF_FURYHERB2);
	}
	else{
		UnitApplyBuff(GetUnit(gActionData.targetIndex),BUFF_FURYHERB1);
	}
	SetUnitStatus(GetUnit(gActionData.targetIndex), UNIT_STATUS_BERSERK);
}


// SmokeBomb
u8 SmokeBombArtUsability(struct Unit* unit, u16 artID){
	if (UNIT_HAS_SKILL(unit,BOT,skill_341)){
		return CombatArtRangeAttackingUsability(1,2, 0x4);
	}
	else return 0;
}
u8 SmokeBombArtMenuUsability(const struct MenuItemDef* def, int number){
    return SmokeBombArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}
void SmokeBombPrebattle(struct BattleUnit* actor, struct BattleUnit* target){
	int mightBonus = 10;
	if (UNIT_HAS_SKILL(&actor->unit,BOT,skill_343)){
		mightBonus = 18;
	}
	else if (UNIT_HAS_SKILL(&actor->unit,BOT,skill_342)){
		mightBonus = 13;
	}
	actor->battleAttack += mightBonus;
}
int SmokeBombOdds(struct Unit* actor, struct Unit* target){
	int odds = 40;
	if (UNIT_HAS_SKILL(actor,BOT,skill_343)){
		odds = 70;
	}
	else if (UNIT_HAS_SKILL(actor,BOT,skill_342)){
		odds = 50;
	}
	return odds;
}


void MakeTargetListForRefreshingHerb(struct Unit* unit) {
    int x = unit->xPos;
    int y = unit->yPos;
    gSubjectUnit = unit;
	InitTargets(x, y);
    BmMapFill(gBmMapRange, 0);

	int range = 2;

	if (UNIT_HAS_SKILL(unit,BOT,skill_323)){
		range = 6;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_322)){
		range = 4;
	}
	
    MapAddInRange(x, y, range, 1);
    MapAddInRange(x, y, 0, (-1));

    ForEachUnitInRange(TryAddUnitToRestoreTargetList);
    return;
}

u8 RefreshingHerbArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,BOT,skill_321)) {
		return HasSelectTarget(unit, MakeTargetListForRefreshingHerb) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 RefreshingHerbArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return RefreshingHerbArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}


void RefreshingHerbItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
	EndFaceById(0);
    DoUseRestoreStaff(unit, MakeTargetListForRefreshingHerb);
}


int RefreshingHerbRange(struct Unit* unit, int itemID, int rangeWord){
	if (UNIT_HAS_SKILL(unit,BOT,skill_323)){
		return 0x00010006;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_322)){
		return 0x00010004;
	}
	else {
		return 0x00010002;
	}
}

void MakeTargetListForHealingHerb(struct Unit* unit) {
    int x = unit->xPos;
    int y = unit->yPos;
    gSubjectUnit = unit;
    InitTargets(x, y);
    BmMapFill(gBmMapRange, 0);

	int range = 1;

	if (UNIT_HAS_SKILL(unit,BOT,skill_313)){
		range = 3;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_312)){
		range = 2;
	}
	
    MapAddInRange(x, y, range, 1);
    MapAddInRange(x, y, 0, (-1));

    ForEachUnitInRange(TryAddUnitToHealTargetList);
    return;
}

u8 HealingHerbArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,BOT,skill_311)) {
		return HasSelectTarget(unit, MakeTargetListForHealingHerb) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 HealingHerbArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return HealingHerbArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}


void HealingHerbItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
	EndFaceById(0);
    DoUseHealStaff(unit, MakeTargetListForHealingHerb);
}

u8 HealingHerbHealAmount(struct Unit* unit) {
	if (UNIT_HAS_SKILL(unit,BOT,skill_313)){
		return 12 + GetUnitMag(unit) / 5;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_312)){
		return 8 + GetUnitMag(unit) / 5;
	}
	else {
		return 5 + GetUnitMag(unit) / 5;
	}
	
}

int HealingHerbRange(struct Unit* unit, int itemID, int rangeWord){
	if (UNIT_HAS_SKILL(unit,BOT,skill_313)){
		return 0x00010003;
	}
	else if (UNIT_HAS_SKILL(unit,BOT,skill_312)){
		return 0x00010002;
	}
	else {
		return 0x00010001;
	}
}

void MakeTargetListForKnockoutHerb(struct Unit* unit) {
    int x = unit->xPos;
    int y = unit->yPos;
    gSubjectUnit = unit;
    InitTargets(x, y);
    BmMapFill(gBmMapRange, 0);

    MapAddInRange(x, y, 5, 1);
    MapAddInRange(x, y, 0, (-1));

    ForEachUnitInRangeStatus(TryAddUnitToStatusArtTargetList,WPN_EFFECT_SLEEP);
    return;
}

u8 KnockoutHerbArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,BOT,skill_231)) {
		return HasSelectTarget(unit, MakeTargetListForKnockoutHerb) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 KnockoutHerbArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return KnockoutHerbArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

int KnockoutHerbOdds(struct Unit* actor, struct Unit* target){
	int odds = 45;
	if (UNIT_HAS_SKILL(actor,BOT,skill_232)){
		odds = 65;
	}
	return odds;
}

void KnockoutHerbItemSelectEffect(u16 artID, struct Unit* unit)
{
	ClearBg0Bg1();
	EndFaceById(0);
    DoUseAttackStaff(unit, MakeTargetListForKnockoutHerb);
}

u8 FragileHerbArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,BOT,skill_221)) {
		return HasSelectTarget(unit, MakeTargetListForDebuff5Rng) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 FragileHerbArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return FragileHerbArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void FragileHerbItemSelectEffect(u16 artID, struct Unit* unit)
{
    SetStaffUseAction(unit);
	if (UNIT_HAS_SKILL(unit,BOT,skill_222)) {
		ApplyDebuffToAlliesInRange(GetUnit(gActionData.targetIndex),DEBUFF_FRAGILEHERB2,1);
	}
	else{
		ApplyDebuffToAlliesInRange(GetUnit(gActionData.targetIndex),DEBUFF_FRAGILEHERB1,1);
	}
}

u8 SluggishHerbArtUsability(struct Unit* unit, u16 artID)
{
	if (UNIT_HAS_SKILL(unit,BOT,skill_211)) {
		return HasSelectTarget(unit, MakeTargetListForDebuff5Rng) && ArtItemCheckInventory(unit, artID);
	}
	else return 0;
}

u8 SluggishHerbArtMenuUsability(const struct MenuItemDef* def, int number)
{
    return SluggishHerbArtUsability(gActiveUnit, ART_ID_FROM_MENUDEF(def)) ? MENU_ENABLED : MENU_NOTSHOWN;
}

void SluggishHerbItemSelectEffect(u16 artID, struct Unit* unit)
{
    SetStaffUseAction(unit);
	if (UNIT_HAS_SKILL(unit,BOT,skill_212)) {
		ApplyDebuffToAlliesInRange(GetUnit(gActionData.targetIndex),DEBUFF_SLUGGISHHERB2,1);
	}
	else{
		ApplyDebuffToAlliesInRange(GetUnit(gActionData.targetIndex),DEBUFF_SLUGGISHHERB1,1);
	}
}



