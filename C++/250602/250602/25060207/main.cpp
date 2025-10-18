#include <iostream>

using namespace std;

int main() {
	int value;

	value = 100 + 200;

	int&& rrefa = 100;    // 우측값 참조.

	int&& rrefb = 200;

	cout << "rrefa = " << rrefa << endl;
	cout << "rrefb = " << rrefb << endl;


	int a;
	a = 100;

	int& refaa = a;

	rrefa = 1000;
	cout << "rrefa = " << rrefa << endl;





	return 0;
}