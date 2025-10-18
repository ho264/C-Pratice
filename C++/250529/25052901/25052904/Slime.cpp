#include "Slime.h"
#include "Ogre.h"
#include "Dragon.h"
#include "Devil.h"
#include <iostream>

using namespace std;


Slime::Slime(std::string name, int health, int attack, int defense, int physicalAttackRegist)
	: _name(name), _health(health), _attack(attack), _defense(defense), _physicalAttackRegist(physicalAttackRegist) {}

int Slime::GetHealth() {
	return _health;
}

void Slime::SetHealth(int value) {
	_health = value;
}


int Slime::GetDefense() {
	return _defense;
}


int Slime::GetPhysicalAttackRegist() {
	return _physicalAttackRegist;
}

std::string Slime::GetName() {
	return _name;
}

void Slime::Attack(Slime& enemy)
{
	int damage = _attack - (enemy.GetDefense() + enemy.GetPhysicalAttackRegist());

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;

}
void Slime::Attack(Dragon& enemy) {
	int damage = _attack - enemy.GetDefense();

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;


}

void Slime::Attack(Ogre& enemy) {
	int damage = _attack - enemy.GetDefense();

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;


}

void Slime::Attack(Devil& enemy) {
	int damage = _attack - enemy.GetDefense();

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;


}

void Slime::Info() {
	cout << "이름: " << _name << endl;
	cout << "생명력: " << _health << endl;
	cout << "공격력: " << _attack << endl;
	cout << "방어력: " << _defense << endl;
	cout << "물리공격저항력" << _physicalAttackRegist << endl;

}