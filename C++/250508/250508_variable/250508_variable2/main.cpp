#include <iostream>

using namespace std;

int main() {
	// 정수형
	short a;
	long b;
	int c;

	unsigned short d;
	unsigned long e;
	unsigned int f;

	// 실수형
	float g;
	double h;

	// 문자형
	char i;
	unsigned char j;

	// 논리형
	bool k;

	a = -32768;
	cout << "a = " << a << endl;
	b = -2147483647 - 1;
	cout << "b = " << b << endl;
	c = 2147483647;
	cout << "c = " << c << endl;

	d = 65535;
	cout << "d = " << d << endl;
	e = 4294967295;
	cout << "e = " << e << endl;
	f = 0;
	cout << "f = " << f << endl;

	g = -3.4E-38;
	cout.precision(40);
	cout << "g = " << g << endl;

	h = 1.79769e-308;
	cout.precision(320);
	cout << "h = " << h << endl;

	i = 65;
	cout << "i = " << i << endl;

	j = 'M';
	cout << "j = " << j << endl;

	k = true;
	cout << "k = " << k << endl;

	k = false;
	cout << "k = " << k << endl;



	return 0;
}
