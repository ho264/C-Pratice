#pragma once
#include <string>

class Slime;
class Goblin;


// 순수가상함수를 하나라도 가지고 있는 클래스를 추상클래스(abstract class)
// 추상클래스는 자신의 객체를 만드는 능력은 상실
// 자신의 순수 가상함수를 자식이 재정의 하도록 강제하는 능력이 생깁니다.
class Monster
{
protected:
	std::string _name;
	int _health;	// 생명력
	int _attack;	// 공격력
	int _defense;	// 방어력

public:
	Monster(std::string name, int health, int attack, int defense);

	std::string GetName();

	virtual void GetDamage(int attack) abstract;  // 순수가상함수(구현부는 없고 선언만 있습니다.)

	int GetHealth();

	void SetHealth(int value);

	int GetDefense();

	void Attack(Monster& enemy);



	void Info();
};

