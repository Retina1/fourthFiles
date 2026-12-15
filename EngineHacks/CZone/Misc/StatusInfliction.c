//todo - targeting routine that only blocks ailments based on priority
//fix priority - seems to break down in both targeting and application

int GetOffensiveStaffAccuracy(struct Unit* actor, struct Unit* target) {
	int attackerLuc = GetUnitLuck(actor);
	int defenderLuc = GetUnitLuck(target);
	
	int baseAtk = attackerLuc + 10;
	int baseDef = defenderLuc + 10;
	
	int usedItem = actor->items[gActionData.itemSlotIndex];
	int baseRate = 0;
	if (GetActiveArt(actor)) {
		baseRate = CombatArtList[GetActiveArt(actor)].oddsFunction(actor, target);
	}
	else {
		baseRate = GetItemData(ITEM_INDEX(usedItem))->ailmentRate;
	}
	if (UNIT_HAS_SKILL(actor,HEX,skill_111)){
			baseRate = baseRate + (GetUnitMaxHp(actor) - GetUnitCurrentHp(actor)) * 3;
	}
	
	int accuracy = baseRate * baseAtk / baseDef;
	
	for(int j = 0; j < GetUnitItemCount(target); j++) {
		u16 curItem = target->items[j];
		if(GetItemAttributes(curItem) & IA_SOUL_SHIELD) {
			accuracy = accuracy / 2;
		}

	}
	
	u8* unitBuffer = GetUnitsOfAllegiance(actor, 1);
	int i = 0;
	if (unitBuffer != FALSE) {
		while (unitBuffer[i]){
			int index = unitBuffer[i];
			Unit* other = gUnitLookup[index];
			if (UNIT_HAS_SKILL(other,WMG,skill_111)){
				accuracy = accuracy * 21/20;
			}
			i++;
		}
	}
	
	if (UNIT_HAS_SKILL(actor,HEX,skill_141)){
			accuracy = accuracy + 25;
	}
	
	if (UNIT_HAS_SKILL(actor,BOT,skill_131)){
		struct DebuffEntry* entry = GetUnitBuffsDebuffs(target);
		if (entry->debuff1) {
			accuracy = 100;
		}
	}
	
	if (accuracy < 5){
		accuracy = 5;
	}
	if (accuracy > 100){
		accuracy = 100;
	}
	
	return accuracy;
}

void TryAddUnitToSleepTargetList(struct Unit* unit) {
	
    if (AreUnitsAllied(gSubjectUnit->index, unit->index)) {
        return;
    }
	
	int targetStatus = 0;

	if (GetActiveArt(gSubjectUnit) == (110+29)) {
		AddTarget(unit->xPos, unit->yPos, unit->index, 0);
		return;
	}
	else if (GetActiveArt(gSubjectUnit)) {
		targetStatus = CombatArtList[GetActiveArt(gSubjectUnit)].itemEffect;
	}
	else {
		int usedItem = gSubjectUnit->items[gActionData.itemSlotIndex];
		targetStatus = GetItemWeaponEffect(usedItem);
	}

	int currentStatus = unit->statusIndex;
	
	switch (targetStatus) {
			case WPN_EFFECT_PETRIFY:
			case WPN_EFFECT_HEADBIND:
			case WPN_EFFECT_ARMBIND:
			case WPN_EFFECT_LEGBIND:
			case WPN_EFFECT_FULLBIND:
                break;
			case WPN_EFFECT_CURSE:
				if (currentStatus == UNIT_STATUS_PETRIFY) {
					return;
				}
                break;
			case WPN_EFFECT_POISON:
				if (currentStatus == UNIT_STATUS_PETRIFY || currentStatus ==  UNIT_STATUS_CURSE) {
					return;
				}
                break;
			case WPN_EFFECT_SLEEP:
				if (currentStatus == UNIT_STATUS_PETRIFY || currentStatus == UNIT_STATUS_CURSE || currentStatus == UNIT_STATUS_POISON) {
					return;
				}
                break;
			case WPN_EFFECT_BERSERK:
				if (currentStatus == UNIT_STATUS_PETRIFY || currentStatus == UNIT_STATUS_CURSE || currentStatus == UNIT_STATUS_POISON || currentStatus == UNIT_STATUS_SLEEP) {
					return;
				}
                break;
			case WPN_EFFECT_PARALYZE:
				if (currentStatus == UNIT_STATUS_PETRIFY || currentStatus == UNIT_STATUS_CURSE || currentStatus == UNIT_STATUS_POISON || currentStatus == UNIT_STATUS_SLEEP || currentStatus == UNIT_STATUS_BERSERK) {
					return;
				}
                break;
			case WPN_EFFECT_BLIND:
				if (currentStatus == UNIT_STATUS_PETRIFY || currentStatus == UNIT_STATUS_CURSE || currentStatus == UNIT_STATUS_POISON || currentStatus == UNIT_STATUS_SLEEP || currentStatus == UNIT_STATUS_BERSERK || currentStatus == UNIT_STATUS_PARALYZE) {
					return;
				}
                break;
			
        }

    AddTarget(unit->xPos, unit->yPos, unit->index, 0);

    return;
}


void TryAddUnitToStatusArtTargetList(struct Unit* unit, int targetStatus) {
	
    if (AreUnitsAllied(gSubjectUnit->index, unit->index)) {
        return;
    }
	
	if (GetActiveArt(gSubjectUnit) == (110+29)) {
		AddTarget(unit->xPos, unit->yPos, unit->index, 0);
		return;
	}

	int currentStatus = unit->statusIndex;
	
	switch (targetStatus) {
			case WPN_EFFECT_PETRIFY:
			case WPN_EFFECT_HEADBIND:
			case WPN_EFFECT_ARMBIND:
			case WPN_EFFECT_LEGBIND:
			case WPN_EFFECT_FULLBIND:
                break;
			case WPN_EFFECT_CURSE:
				if (currentStatus == UNIT_STATUS_PETRIFY) {
					return;
				}
                break;
			case WPN_EFFECT_POISON:
				if (currentStatus == UNIT_STATUS_PETRIFY || currentStatus ==  UNIT_STATUS_CURSE) {
					return;
				}
                break;
			case WPN_EFFECT_SLEEP:
				if (currentStatus == UNIT_STATUS_PETRIFY || currentStatus == UNIT_STATUS_CURSE || currentStatus == UNIT_STATUS_POISON) {
					return;
				}
                break;
			case WPN_EFFECT_BERSERK:
				if (currentStatus == UNIT_STATUS_PETRIFY || currentStatus == UNIT_STATUS_CURSE || currentStatus == UNIT_STATUS_POISON || currentStatus == UNIT_STATUS_SLEEP) {
					return;
				}
                break;
			case WPN_EFFECT_PARALYZE:
				if (currentStatus == UNIT_STATUS_PETRIFY || currentStatus == UNIT_STATUS_CURSE || currentStatus == UNIT_STATUS_POISON || currentStatus == UNIT_STATUS_SLEEP || currentStatus == UNIT_STATUS_BERSERK) {
					return;
				}
                break;
			case WPN_EFFECT_BLIND:
				if (currentStatus == UNIT_STATUS_PETRIFY || currentStatus == UNIT_STATUS_CURSE || currentStatus == UNIT_STATUS_POISON || currentStatus == UNIT_STATUS_SLEEP || currentStatus == UNIT_STATUS_BERSERK || currentStatus == UNIT_STATUS_PARALYZE) {
					return;
				}
                break;
			
        }

    AddTarget(unit->xPos, unit->yPos, unit->index, 0);

    return;
}


void ForEachUnitInRangeStatus(void(*func)(struct Unit* unit, int targetStatus), int status) {
    int ix;
    int iy;

    for (iy = gBmMapSize.y - 1; iy >= 0; iy--) {
        for (ix = gBmMapSize.x - 1; ix >= 0; ix--) {

            if (gMapRangeSigned[iy][ix] == 0) {
                continue;
            }

            if (gBmMapUnit[iy][ix] == 0) {
                continue;
            }

            func(GetUnit(gBmMapUnit[iy][ix]), status);
        }
    }

    return;
}



u8 GetRandomDisease(void){
	int base = NextRN_N(11);
	if (base == 0) { //0 is none, turn to fullbind
		base = 12;
	}
	else if (base == 10) { //10 is recover, turn to petrify
		base = 11;
	}
	return base;
}

void NewExecStatusStaff(ProcPtr proc) {
    int accuracy;

    BattleInitItemEffect(GetUnit(gActionData.subjectIndex),
        gActionData.itemSlotIndex);

    BattleInitItemEffectTarget(GetUnit(gActionData.targetIndex));

    accuracy = GetOffensiveStaffAccuracy(
        GetUnit(gActionData.subjectIndex),
        GetUnit(gActionData.targetIndex)
    );

    gBattleActor.battleEffectiveHitRate = accuracy;

	int currentStatus = GetUnit(gActionData.targetIndex)->statusIndex;

	int targetStatus = 0;
	if (GetActiveArt(&gBattleActor.unit) == (110+29)) {
		targetStatus = GetRandomDisease();
	}
	else if (GetActiveArt(&gBattleActor.unit)) {
		targetStatus = CombatArtList[GetActiveArt(&gBattleActor.unit)].itemEffect;
	}
	else {
		targetStatus = GetItemWeaponEffect(gBattleActor.weaponBefore);
	}

    if (!Roll1RN(accuracy)) {
        gBattleHitIterator->attributes |= BATTLE_HIT_ATTR_MISS;
    } else {
        switch (targetStatus) {
			case WPN_EFFECT_PETRIFY:
                gBattleTarget.statusOut = UNIT_STATUS_PETRIFY;
                break;
			case WPN_EFFECT_CURSE:
				if (currentStatus != UNIT_STATUS_PETRIFY) {
					gBattleTarget.statusOut = UNIT_STATUS_CURSE;
				}
                break;
			case WPN_EFFECT_POISON:
				if (currentStatus != UNIT_STATUS_PETRIFY && currentStatus != UNIT_STATUS_CURSE){
					gBattleTarget.statusOut = UNIT_STATUS_POISON;
				}
                break;
			case WPN_EFFECT_SLEEP:
				if (currentStatus != UNIT_STATUS_PETRIFY  && currentStatus != UNIT_STATUS_CURSE  && currentStatus != UNIT_STATUS_POISON) {
					gBattleTarget.statusOut = UNIT_STATUS_SLEEP;
				}
                break;
			case WPN_EFFECT_BERSERK:
				if (currentStatus != UNIT_STATUS_PETRIFY  && currentStatus != UNIT_STATUS_CURSE  && currentStatus != UNIT_STATUS_POISON  && currentStatus != UNIT_STATUS_SLEEP){
					gBattleTarget.statusOut = UNIT_STATUS_BERSERK;
				}
                break;
			case WPN_EFFECT_PARALYZE:
				if (currentStatus != UNIT_STATUS_PETRIFY  && currentStatus != UNIT_STATUS_CURSE  && currentStatus != UNIT_STATUS_POISON  && currentStatus != UNIT_STATUS_SLEEP  && currentStatus != UNIT_STATUS_BERSERK) {
					gBattleTarget.statusOut = UNIT_STATUS_PARALYZE;
				}
                break;
			case WPN_EFFECT_BLIND:
				if (currentStatus != UNIT_STATUS_PETRIFY  && currentStatus != UNIT_STATUS_CURSE  && currentStatus != UNIT_STATUS_POISON  && currentStatus != UNIT_STATUS_SLEEP  && currentStatus != UNIT_STATUS_BERSERK  && currentStatus != UNIT_STATUS_PARALYZE) {
					gBattleTarget.statusOut = UNIT_STATUS_BLIND;
				}
                break;
			case WPN_EFFECT_HEADBIND:
                gBattleTarget.statusOut = UNIT_STATUS_HEADBIND;
                break;
			case WPN_EFFECT_ARMBIND:
                gBattleTarget.statusOut = UNIT_STATUS_ARMBIND;
                break;
			case WPN_EFFECT_LEGBIND:
                gBattleTarget.statusOut = UNIT_STATUS_LEGBIND;
                break;
			case WPN_EFFECT_FULLBIND:
                gBattleTarget.statusOut = UNIT_STATUS_FULLBIND;
                break;

        }
    }

    BattleApplyItemEffect(proc);
    BeginBattleAnimations();

    return;
}

//yeah sure this is res
void DrawUnitResUnkText(struct Text* text, struct Unit* unit, int unused) {
    ClearText(text);

    Text_InsertDrawString(text, 0, 3, GetStringFromIndex(0x4EE)); // TODO: msgid "Res[.]"
    Text_InsertDrawNumberOrBlank(text, 56, 2, GetUnitLuck(unit));

    return;
}


int GetOffensiveStaffAccuracyWithItem(struct Unit* actor, struct Unit* target,int usedItem) {
	int attackerLuc = GetUnitLuck(actor);
	int defenderLuc = GetUnitLuck(target);
	
	int baseAtk = attackerLuc + 10;
	int baseDef = defenderLuc + 10;

	int baseRate = GetItemData(ITEM_INDEX(usedItem))->ailmentRate;
	
	if (UNIT_HAS_SKILL(actor,HEX,skill_111)){
			baseRate = baseRate + (GetUnitMaxHp(actor) - GetUnitCurrentHp(actor)) * 3;
	}
	
	int accuracy = baseRate * baseAtk / baseDef;
	
	for(int j = 0; j < GetUnitItemCount(target); j++) {
		u16 curItem = target->items[j];
		if(GetItemAttributes(curItem) & IA_SOUL_SHIELD) {
			accuracy = accuracy / 2;
		}

	}
	
	// be for real
/* u8* unitBuffer = GetUnitsOfAllegiance(actor, 1);
	int i = 0;
	if (unitBuffer != FALSE) {
		while (unitBuffer[i]){
			int index = unitBuffer[i];
			Unit* other = gUnitLookup[index];
			if (UNIT_HAS_SKILL(other,WMG,skill_111)){
				accuracy = accuracy * 21/20;
			}
			i++;
		}
	}*/
	
	if (UNIT_HAS_SKILL(actor,HEX,skill_141)){
			accuracy = accuracy + 25;
	}
	
	if (accuracy < 5){
		accuracy = 5;
	}
	if (accuracy > 100){
		accuracy = 100;
	}
	
	return accuracy;
}


void ApplyAilmentAOEs(struct Unit* actor, struct Unit* target){
	if (GetUnitCurrentHp(actor) > 0) {
		for(int j = 0; j < GetUnitItemCount(actor); j++) {
			u16 curItem = actor->items[j];
			if (GetItemAttributes(curItem) & IA_AOE_AILMENT) {
				int effect = 0;
				switch (GetItemWeaponEffect(curItem)) {
					case WPN_EFFECT_PETRIFY:
						effect = UNIT_STATUS_PETRIFY;
						break;
					case WPN_EFFECT_CURSE:
						effect = UNIT_STATUS_CURSE;
						break;
					case WPN_EFFECT_POISON:
						effect = UNIT_STATUS_POISON;
						break;
					case WPN_EFFECT_SLEEP:
						effect = UNIT_STATUS_SLEEP;
						break;
					case WPN_EFFECT_BERSERK:
						effect = UNIT_STATUS_BERSERK;
						break;
					case WPN_EFFECT_PARALYZE:
						effect = UNIT_STATUS_PARALYZE;
						break;
					case WPN_EFFECT_BLIND:
						effect = UNIT_STATUS_BLIND;
						break;
					case WPN_EFFECT_HEADBIND:
						effect = UNIT_STATUS_HEADBIND;
						break;
					case WPN_EFFECT_ARMBIND:
						effect = UNIT_STATUS_ARMBIND;
						break;
					case WPN_EFFECT_LEGBIND:
						effect = UNIT_STATUS_LEGBIND;
						break;
					case WPN_EFFECT_FULLBIND:
						effect = UNIT_STATUS_FULLBIND;
						break;
				}
				u8* unitBuffer;
				int i = 0;
				int index;
				Unit* other;
				CallEvent(&GenericDebuffEvent, 0x1);
				unitBuffer = GetUnitsInRange(target,1, 3);
				if (unitBuffer == FALSE)
					break;
				while (unitBuffer[i]){
					index = unitBuffer[i];
					other = gUnitLookup[index];
					int accuracy = GetOffensiveStaffAccuracyWithItem(actor,other,curItem);
					if (Roll1RN(accuracy)) {
						SetUnitStatus(other, effect);
					}
					i++;
				}
				break;
			}
		}		
	}
}