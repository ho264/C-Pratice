#include <iostream>
#include <string>
#include "Dragon.h"
#include "Ogre.h"
#include "Slime.h"
#include "Goblin.h"
#include "Golem.h"

using namespace std;


int main() {
	Dragon dragonA("dragonA", 100, 24, 10);
	Dragon dragonB("dragonB", 90, 20, 12);

	Ogre ogreA("ogreA", 50, 10, 8);
	Ogre ogreB("ogreB", 48, 11, 9);

	Slime slimeA("slimeA", 30, 5, 5, 8);
	Slime slimeB("slimeB", 28, 8, 7, 10);

	Goblin goblinA("goblinA", 60, 25, 15, 13);	
	Golem golemA("golemA", 70, 30, 20, 20);

	dragonA.Attack(dragonB);

	cout << endl;
	dragonB.Info();

	cout << endl;
	ogreA.Attack(dragonB);
	cout << endl;
	dragonB.Info();

	cout << endl;
	dragonA.Attack(ogreB);
	cout << endl;
	dragonA.Info();
	cout << endl;

	slimeA.Attack(slimeB);
	cout << endl;
	dragonA.Attack(slimeA);
	cout << endl;
	slimeA.Info();
	cout << endl;

	goblinA.Attack(ogreA);
	cout << endl;
	ogreA.Info();

	cout << endl;
	ogreA.Attack(goblinA);

	cout << endl;
	dragonA.Attack(golemA);



	return 0;
}