#include <iostream>

using namespace std;

int main() 
{
	// 산술연산자
	int a = 1;
	int b = 2;
	int ret = 0;

	ret = a + b; // 정수 + 정수 = 정수
	cout << a << " + " << b << " = " << ret << endl;

	ret = a - b; // 정수 - 정수 = 정수
	cout << a << " - " << b << " = " << ret << endl;

	ret = a * b; // 정수 x 정수 = 정수
	cout << a << " x " << b << " = " << ret << endl;

	ret = a / b; // 정수 / 정수 = 정수 (주의)
	cout << a << " / " << b << " = " << ret << endl;

	float fret = a / b;
	cout << a << " / " << b << " = " << fret << endl;

	fret = a / (float)b;   // (float) 형변환 연산자
	cout << a << " / " << b << " = " << fret << endl;






	return 0;


}