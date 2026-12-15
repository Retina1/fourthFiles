int ApplyArcanistMovement(int stat, struct Unit* unit) {
	if (unit->classSkillState) {
		if (UNIT_HAS_SKILL(unit,ARC,skill_141)){
			stat = 1;
		}
		else {
			stat = 0;
		}
	}
	return stat;
}

int ApplyEncirclerFocusedDefense(int stat, struct Unit* unit) {
	if (unit->classSkillState) {
		if	(UNIT_HAS_SKILL(unit,ARC,skill_111)){
			stat = stat * 6 / 5;
		}
	}
	return stat;
}

void ApplyEncirclerBlessedGuard(struct BattleUnit* attacker, struct BattleUnit* defender){
	u8* unitBuffer = GetUnitsInRange(&attacker->unit, 1, 8);
	if (unitBuffer == FALSE)
		return;
	int i = 0;
	while (unitBuffer[i]){
		int index = unitBuffer[i];
		Unit* other = gUnitLookup[index];
		if (UNIT_HAS_SKILL(other,ARC,skill_131)){
			if (other->classSkillState) {
				attacker->battleAttack = attacker->battleAttack * 6/5;
				defender->battleDefense = defender->battleDefense * 6/5;
			}
		}
		i++;
	}
}
void BothSidesEncirclerPassiveSkills(struct BattleUnit* attacker, struct BattleUnit* defender) {
	ApplyEncirclerBlessedGuard(attacker,defender);
}