void ApplyApothecaryHarshHerbs(struct BattleUnit* attacker, struct BattleUnit* defender) {
	if (BATTLE_UNIT_HAS_SKILL(attacker->unit,BOT,skill_121)){
		struct DebuffEntry* entry = GetUnitBuffsDebuffs(&defender->unit);
		if (entry->debuff1) {
			attacker->battleAttack = attacker->battleAttack * 3/2;
			defender->battleDefense = defender->battleDefense * 3/2;
		}
	}
}

int GetRandomConsumable(void) {
	int randomNumber = NextRN_N(100);
	if (randomNumber == 99) {
		return 0xCB; //soma
	}
	else if (randomNumber >= 90) {
		return 0xC9; //elixir
	}
	else if (randomNumber >= 50) {
		return 0xCa; //medica
	}
	else if (randomNumber >= 1) {
		return 0xC8; //vuln
	}
	else {
		return 0xd8; //inedible leaf
	}
}

void ApplyApothecaryForager(struct Unit* attacker) {
	if (UNIT_HAS_SKILL(attacker,BOT,skill_111)){
		if (gChapterData.chapterTurnNumber <= 3) {
			if (GetUnitCurrentHp(attacker) > 0) {
//				gEventSlots[0x1] = attacker->pCharacterData->number;
				gEventSlots[0x3] = GetRandomConsumable();
				CallEvent(&ForagerEvent, 0x1);
			}
		}
	}
}

void ApplyApothecaryPassiveSkills(struct BattleUnit* attacker, struct BattleUnit* defender) {
}
void BothSidesApothecaryPassiveSkills(struct BattleUnit* attacker, struct BattleUnit* defender) {
	if (IsBattleReal()){
		ApplyApothecaryHarshHerbs(attacker,defender);
	}
}