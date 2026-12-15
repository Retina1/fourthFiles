int GetCircleAccuracy(struct Unit* actor, struct Unit* target,int baseRate, int warmagusCount) {
	int attackerLuc = GetUnitLuck(actor);
	int defenderLuc = GetUnitLuck(target);
	
	int baseAtk = attackerLuc + 10;
	int baseDef = defenderLuc + 10;
	
	int accuracy = baseRate * baseAtk / baseDef;
	
	for(int j = 0; j < GetUnitItemCount(target); j++) {
		u16 curItem = target->items[j];
		if(GetItemAttributes(curItem) & IA_SOUL_SHIELD) {
			accuracy = accuracy / 2;
		}

	}
	
	while(warmagusCount > 0){
		accuracy = accuracy * 21/20;
		warmagusCount = warmagusCount - 1;
	}
	
	if (accuracy < 5){
		accuracy = 5;
	}
	if (accuracy > 100){
		accuracy = 100;
	}
	
	return accuracy;
}
int GetWarMagusCount(struct Unit* actor);

void ApplyCircleEffects(struct Unit* actor) {
	//get active circle from unit->classSkillState
	//1-8 are circles - apply effect based on level and keep state
	//burst effects are held in unit->supportBits (1-3)
	//tracked sep. so cataclysm works
	//when bursting, end circle after
	int warmagusCount = GetWarMagusCount(gActiveUnit);
	int range = 8;
	if (UNIT_HAS_SKILL(actor,ARC,skill_121)) {
		//baby heal
		int numerator = 1;
		int denominator = 20;
		u8* unitBuffer1 = GetUnitsInRange(actor, 1, range);
		if (unitBuffer1 != FALSE) {
			int i = 0;
			while (unitBuffer1[i]){
			int index = unitBuffer1[i];
			Unit* other = gUnitLookup[index];
			int amount = GetUnitMaxHp(other)* numerator / denominator;
			AddUnitHp(other, amount);
			i++;
			}
		}
	}
	if (actor->supportBits) {
		//yeah
		switch (actor->supportBits) {
			case 1:
				//aoe heal
				int numerator = 2;
				int denominator = 10;
				if (UNIT_HAS_SKILL(actor,ARC,skill_515)){
					numerator = 10;
				}
				else if (UNIT_HAS_SKILL(actor,ARC,skill_514)){
					numerator = 8;
				}
				else if (UNIT_HAS_SKILL(actor,ARC,skill_513)){
					numerator = 5;
				}
				else if (UNIT_HAS_SKILL(actor,ARC,skill_512)){
					numerator = 3;
				}
				u8* unitBuffer2 = GetUnitsInRange(actor, 1, range);
				if (unitBuffer2 != FALSE) {
					int i = 0;
					while (unitBuffer2[i]){
					int index = unitBuffer2[i];
					Unit* other = gUnitLookup[index];
					int amount = GetUnitMaxHp(other)* numerator / denominator;
					AddUnitHp(other, amount);
					i++;
					}
				}
				//CallEvent(&GenericHealEvent, 0x1);
				actor->classSkillState = 0;
				break; 
			case 2:
				//aoe(?) damage
				//CallEvent(&GenericAOEEvent, 0x1);
				int numerator2 = 1;
				int denominator2 = 10;
				if (UNIT_HAS_SKILL(actor,ARC,skill_525)){
					numerator2 = 5;
				}
				else if (UNIT_HAS_SKILL(actor,ARC,skill_524)){
					numerator2 = 4;
				}
				else if (UNIT_HAS_SKILL(actor,ARC,skill_523)){
					numerator2 = 3;
				}
				else if (UNIT_HAS_SKILL(actor,ARC,skill_522)){
					numerator2 = 2;
				}
				u8* unitBufferDie = GetUnitsInRange(actor, 2, range);
				if (unitBufferDie != FALSE) {
					int i = 0;
					while (unitBufferDie[i]){
					int index = unitBufferDie[i];
					Unit* other = gUnitLookup[index];
					int amount = GetUnitMaxHp(other)* numerator2 / denominator2;
					other->curHP = other->curHP - amount;
					if (other->curHP < 1) {
						other->curHP = 1;
					}
					i++;
					}
				}
				actor->classSkillState = 0;
				break;
			case 3:
				//run circle code with alt range
				range = 10;
				if (UNIT_HAS_SKILL(actor,ARC,skill_535)){
					range = 100;
				}
				else if (UNIT_HAS_SKILL(actor,ARC,skill_534)){
					range = 18;
				}
				else if (UNIT_HAS_SKILL(actor,ARC,skill_533)){
					range = 15;
				}
				else if (UNIT_HAS_SKILL(actor,ARC,skill_532)){
					range = 12;
				}
				break;
		}
	}
	if (actor->classSkillState) {
		switch (actor->classSkillState) {
			case 4:
			case 5:
			case 6:
			case 7:
			case 8:
				int ailment = 0;
				int baseRate = 5;
				if (actor->classSkillState == 4) {
					ailment = UNIT_STATUS_HEADBIND;
					if (UNIT_HAS_SKILL(actor,ARC,skill_313)){
						baseRate = 80;
					}
					else if (UNIT_HAS_SKILL(actor,ARC,skill_312)){
						baseRate = 50;
					}
					else {
						baseRate = 30;
					}
				}
				else if (actor->classSkillState == 5) {
					ailment = UNIT_STATUS_POISON;
					if (UNIT_HAS_SKILL(actor,ARC,skill_323)){
						baseRate = 90;
					}
					else if (UNIT_HAS_SKILL(actor,ARC,skill_322)){
						baseRate = 60;
					}
					else {
						baseRate = 40;
					}
				}
				else if (actor->classSkillState == 6) {
					ailment = UNIT_STATUS_SLEEP;
					if (UNIT_HAS_SKILL(actor,ARC,skill_333)){
						baseRate = 50;
					}
					else if (UNIT_HAS_SKILL(actor,ARC,skill_332)){
						baseRate = 35;
					}
					else {
						baseRate = 25;
					}
				}
				else if (actor->classSkillState == 7) {
					ailment = UNIT_STATUS_BERSERK;
					if (UNIT_HAS_SKILL(actor,ARC,skill_343)){
						baseRate = 45;
					}
					else if (UNIT_HAS_SKILL(actor,ARC,skill_342)){
						baseRate = 30;
					}
					else {
						baseRate = 20;
					}
				}
				else if (actor->classSkillState == 8) {
					ailment = UNIT_STATUS_PETRIFY;
					if (UNIT_HAS_SKILL(actor,ARC,skill_353)){
						baseRate = 40;
					}
					else if (UNIT_HAS_SKILL(actor,ARC,skill_352)){
						baseRate = 25;
					}
					else {
						baseRate = 15;
					}
				}
				//build an ailment rate, range, etc, then aoe inflict
				u8* unitBuffer3;
				int i = 0;
				int index;
				Unit* other;
				//CallEvent(&GenericDebuffEvent, 0x1);
				unitBuffer3 = GetUnitsInRange(actor,2,range);
				if (unitBuffer3 != FALSE) {
					while (unitBuffer3[i]){
					index = unitBuffer3[i];
					other = gUnitLookup[index];
					int accuracy = GetCircleAccuracy(actor,other,baseRate,warmagusCount);
					if (Roll1RN(accuracy)) {
						SetUnitStatus(other, ailment);
						}
					i++;
					}
				}
				break;
			case 1:
			case 2:
				int debuff = 0;
				if (actor->classSkillState == 1) {
					if (UNIT_HAS_SKILL(actor,ARC,skill_212)){
						debuff = DEBUFF_CHARMINGCIRCLE2;
					}
					else {
						debuff = DEBUFF_CHARMINGCIRCLE1;
					}
				}
				else if (actor->classSkillState == 2) {
					if (UNIT_HAS_SKILL(actor,ARC,skill_222)){
						debuff = DEBUFF_ATROPHICCIRCLE2;
					}
					else {
						debuff = DEBUFF_ATROPHICCIRCLE1;
					}
				}
				//CallEvent(&GenericDebuffEvent, 0x1);
				ApplyDebuffToEnemiesInRange(actor,debuff,range);
				break;
			case 3:
				//aoe lifesteal
				int numerator = 1;
				int denominator = 20;
				if (UNIT_HAS_SKILL(actor,ARC,skill_232)){
					numerator = 2;
				}
				//CallEvent(&GenericDebuffEvent, 0x1);
				u8* unitBuffer4 = GetUnitsInRange(actor, 2, range);
				if (unitBuffer4 != FALSE) {
					int i = 0;
					while (unitBuffer4[i]){
					int index = unitBuffer4[i];
					Unit* other = gUnitLookup[index];
					int amount = GetUnitCurrentHp(other)* numerator / denominator;
					other->curHP = other->curHP - amount;
					if (other->curHP < 1) {
						other->curHP = 1;
					}
					AddUnitHp(actor, amount);
					i++;
					}
				}
				break;
		}
	}
	
	if (actor->supportBits) {
		actor->supportBits = 0;
		actor->classSkillState = 0;
	}
}