#include "Monster.h"
#include "Slime.h"
#include "Goblin.h"
#include <iostream>

using namespace std;

Monster::Monster(string name, int health, int attack, int defense)
	: _name(name), _health(health), _attack(attack), _defense(defense) {}

string Monster::GetName() {
	return _name;
}

int Monster::GetHealth() {
	return _health;
}

void Monster::SetHealth(int value) {
	_health = value;
}

int Monster::GetDefense() {
	return _defense;
}

void Monster::GetDamage(int attack) {
	cout << "Monster::GetDamage()" << endl;
	int damage = attack - _defense;

	if (damage <= 0) {
		damage = 0;
	}
	_health -= damage;
}


void Monster::Attack(Monster& enemy) {
	cout << "Monster::Attack(Monster&)" << endl;
	int damage = _attack - enemy.GetDefense();

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;


}

void Monster::Attack(Slime& enemy) {
	cout << "Monster::Attack(Silme&)" << endl;
	int damage = _attack - enemy.GetDefense();

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;


}

void Monster::Attack(Goblin& enemy) {
	cout << "Monster::Attack(Goblin&)" << endl;
	int damage = _attack - enemy.GetDefense();

	if (damage <= 0) {
		damage = 0;
	}

	int health = enemy.GetHealth() - damage;

	enemy.SetHealth(health);

	cout << _name << "가 " << enemy.GetName() << "을 공격해서 생명력이 " << enemy.GetHealth() << "가 되었다." << endl;


}

void Monster::Info() {
	cout << "이름: " << _name << endl;
	cout << "생명력: " << _health << endl;
	cout << "공격력: " << _attack << endl;
	cout << "방어력: " << _defense << endl;
}