#include <iostream>

using namespace std;

// 참조형
// 상수형

int main() {
	100; // 상수 (constant) : 변하는 않는 값
	200;

	int sum; // 변수

	// 변수를 상수성 띄도록 할 수 있습니다.
	// 변수를 만들때 변수의 정의앞에 const 키워들 붙이면
	// 변수가 상수성 띄게 됩니다.
	// 이것을 상수형 변수라고 합니다.
	// 상수형 변수는 변수를 만듦과 동시에 초기값을 지정해야 합니다.
	const int MAX = 200;


	//MAX = 1000; // MAX는 상수형변수여서 저장하고 있는 값을 변경할 수 없습니다.(에러)

	// 변수
	int a = 1000;
	int b = 2000;

	// 참조형변수
	cout << "참조형 변수" << endl;

	// 참조형변수 변수를 만듦과 동시에 초기화를 해야합니다.
	// a변수의 별칭인 refa가 만들어졌다.
	int& refa = a; // 참조형 변수 refa를 만듦.


	cout << "before &refa = " << &refa << ", refa = " << refa << endl;
	cout << "before &a = " << &a << ", a = " << a << endl;
	cout << endl;

	refa = 4000;
	cout << "after &refa = " << &refa << ", refa = " << refa << endl;
	cout << "after &a = " << &a << ", a = " << a << endl;

	cout << endl;

	cout << "포인터형 변수" << endl;
	int* pa;

	pa = &a;

	cout << "before a = " << a << endl;
	cout << "before *pa = " << *pa << endl;

	cout << endl;
	*pa = 8000; // 값을 변경

	cout << "after a = " << a << endl;
	cout << "after *pa = " << *pa << endl;

	cout << endl;
	cout << "pa변수에 저장된 주소값을 b변수의 주소값으로 변경" << endl;
	pa = &b;

	cout << "before a = " << a << endl;
	cout << "before *pa = " << *pa << endl;
	cout << "before b = " << b << endl;

	cout << endl;
	*pa = 18000; // 값을 변경

	cout << "after a = " << a << endl;
	cout << "after *pa = " << *pa << endl;
	cout << "after b = " << b << endl;

	// 참조형변수는 포인터형 변수와 내부적인 동작 방식은 동일하나
	// 참조형변수는 초기값으로 전달된 변수의 주소값을 변경할 수 없습니다.
	// 참조형 변수는 생성될때 전달된 변수의 메모리 공간만 가리키게 됩니다.



	return 0;
}