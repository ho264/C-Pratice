#include <iostream>
#include <string>
#include "Dragon.h"
#include "Ogre.h"
#include "Slime.h"
#include "Devil.h"

using namespace std;


int main() {
	Dragon dragonA("dragonA", 100, 24, 10);
	Dragon dragonB("dragonB", 90, 20, 12);

	Ogre ogreA("ogreA", 50, 10, 8);
	Ogre ogreB("ogreB", 48, 11, 9);

	Slime slimeA("slimeA", 30, 5, 5, 8);
	Slime slimeB("slimeB", 28, 8, 7, 10);

	Devil devilA("DevilA", 25, 10, 15, 5);
	Devil devilB("DevilA", 30, 8, 14, 10);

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

	devilA.Attack(dragonB);
	cout << endl;
	devilB.Attack(devilA);
	cout << endl;
	dragonB.Info();
	cout << endl;
	devilA.Info();



	return 0;
}