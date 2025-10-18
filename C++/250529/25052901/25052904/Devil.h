#pragma once
#include <string>

class Dragon;
class Ogre;
class Slime;

class Devil {
private:
	std::string _name;
	int _health;
	int _attack;
	int _defense;
	int _mesmerization;  //상태이상 - 현혹

public:
	Devil(std::string name, int health, int attack, int defense, int mesmerization);

	std::string GetName();

	int GetHealth();

	void SetHealth(int value);

	int GetDefense();

	int GetMesmerization();

	void Attack(Ogre& enemy);

	void Attack(Dragon& enemy);

	void Attack(Slime& enemy);

	void Attack(Devil& enemy);

	void Info();
};