#pragma once
#include "Monster.h"
#include <string>


class Slime : public Monster
{
private:
	int _physicalAttackRegist;	// 물리공격저항력

public:
	Slime(std::string name, int health, int attack, int defense, int physicalAttackRegist);

	int GetPhysicalAttackRegist();

	void GetDamage(int attack) override;


	void Info();
};

