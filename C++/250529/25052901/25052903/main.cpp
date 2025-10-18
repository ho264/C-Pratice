#include <iostream>
#include <string>
#include "Dragon.h"
#include "Ogre.h"

using namespace std;


int main() {
	Dragon dragonA("dragonA", 100, 24, 10);
	Dragon dragonB("dragonB", 90, 20, 12);

	Ogre ogreA("ogreA", 50, 10, 8);
	Ogre ogreB("ogreB", 48, 11, 9);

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



	return 0;
}