#include "Devil.h"
#include "Ogre.h"
#include "Dragon.h"
#include "Slime.h"
#include <iostream>

using namespace std;


Devil::Devil(std::string name, int health, int attack, int defense, int mesmerization)
	: _name(name), _health(health), _attack(attack), _defense(defense), _mesmerization(mesmerization) {
}

int Devil::GetHealth() {
	return _health;
}

void Devil::SetHealth(int value) {
	_health = value;
}


int Devil::GetDefense() {
	return _defense;
}


int Devil::GetMesmerization() {
	return _mesmerization;
}

std::string Devil::GetName() {
	return _name;
}

void Devil::Attack(Devil& enemy)
{
	int damage = _attack - (enemy.GetDefense() + enemy.GetMesmerization());

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;

}
void Devil::Attack(Dragon& enemy) {
	int damage = _attack - enemy.GetDefense();

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;


}

void Devil::Attack(Ogre& enemy) {
	int damage = _attack - enemy.GetDefense();

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;


}

void Devil::Attack(Slime& enemy) {
	int damage = _attack - enemy.GetDefense();

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;


}

void Devil::Info() {
	cout << "이름: " << _name << endl;
	cout << "생명력: " << _health << endl;
	cout << "공격력: " << _attack << endl;
	cout << "방어력: " << _defense << endl;
	cout << "상태이상(현혹)" << _mesmerization << endl;

}