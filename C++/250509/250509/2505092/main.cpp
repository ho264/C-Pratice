#include <iostream>

using namespace std;

// 관계연산자
// <, >, <=, >=, ==, !=

int main() {
	int value1 = 0;
	int value2 = 0;

	cout << "비교할 첫번째 값을 입력하세요: ";
	cin >> value1; // cin 객체는 키보드에서 값을 입력받을때 사용
	cout << "비교할 두번째 값을 입력하세요: ";
	cin >> value2;

	// c, C++ 정수타입으로 논리값을 처리합니다.
	// 0은 거짓
	// 0이외 참

	bool ret = value1 < value2;
	cout << value1 << " < " << value2 << " = " << ret << endl;

	ret = value1 > value2;
	cout << value1 << " > " << value2 << " = " << ret << endl;

	ret = value1 <= value2;
	cout << value1 << " <= " << value2 << " = " << ret << endl;

	ret = value1 >= value2;
	cout << value1 << " >= " << value2 << " = " << ret << endl;

	ret = value1 == value2;
	cout << value1 << " == " << value2 << " = " << ret << endl;

	ret = value1 != value2;
	cout << value1 << " != " << value2 << " = " << ret << endl;



	return 0;
}