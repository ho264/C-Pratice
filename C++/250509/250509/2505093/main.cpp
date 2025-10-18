#include <iostream>

using namespace std;

int main() {
	bool TRUE = true;
	bool FALSE = false;

	cout << "논리 &&(And) 연산자\n";
	// 논리 And 연산자는 false 확률이 높은 것을 앞쪽에 배치하는 것이 유리합니다.
	bool ret = TRUE && TRUE;
	cout << "TRUE && TRUE = " << ret << endl;
	ret = TRUE && FALSE;
	cout << "TRUE && FALSE = " << ret << endl;
	ret = FALSE && TRUE;
	cout << "FALSE && TRUE = " << ret << endl;
	ret = FALSE && FALSE;
	cout << "FALSE && FALSE = " << ret << endl;

	cout << "\n논리 ||(OR) 연산자\n";
	// 논리 Or 연산자는 true 확률이 높은 것을 앞쪽에 배치하는 것이 유리합니다.
	ret = TRUE || TRUE;
	cout << "TRUE || TRUE = " << ret << endl;
	ret = TRUE || FALSE;
	cout << "TRUE || FALSE = " << ret << endl;
	ret = FALSE || TRUE;
	cout << "FALSE || TRUE = " << ret << endl;
	ret = FALSE || FALSE;
	cout << "FALSE || FALSE = " << ret << endl;

	cout << "\n논리 !(not)연산자\n";
	ret = !TRUE;
	cout << "!TRUE = " << ret << endl;

	ret = !FALSE;
	cout << "!FALSE = " << ret << endl;


	int k = 1;

	k && (k = k + 1);

	cout << "k = " << k << endl;

	k = 1;

	k || (k = k + 1);

	cout << "k = " << k << endl;


	return 0;
}