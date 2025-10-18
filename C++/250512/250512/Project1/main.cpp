#include <iostream>

using namespace std;

// 포인터.
// C/C++ 언어에서는 메모리 공간의 주소값을 핸들링 DataType을
// 가지고 있습니다.
// 포인터 형. (주소값을 다루는 DataType)


int main() {
    int a = 20;

    cout << "&a = " << &a << endl; // & 주소연산자: 변수앞에 사용되며 변수가 할당 받은 공간의
    // 주소값을 돌려줍니다.

    int* pa;   // 변수를 만들때 사용하는 *(asterisk)는 포인터 형 지정자.
    pa = &a;

    int** ppa;
    ppa = &pa;

    // 포인터연산자를 주소앞에 사용하면
    // 해당 주소에 할당 받은 공간을 의미합니다.
    // &a: a변수의 주소값
    // *&a: a변수의 주소값 앞에 *(포인터 연산자)를 사용하면 a변수를 의미합니다.

    **ppa; // 주소값 앞에 *(asterisk)는 포인터연산자
    **&pa;
    *pa;
    *&a;
    a;

    cout << "주소값을 출력" << endl;
    cout << "&**ppa = " << &**ppa << endl;
    cout << "&**&pa = " << &**&pa << endl;
    cout << "&*pa = " << &*pa << endl;
    cout << "&*&a = " << &*&a << endl;
    cout << "&a = " << &a << endl;

    cout << endl;
    cout << "저장하고 있는 값을 출력" << endl;
    cout << "**ppa = " << **ppa << endl;
    cout << "**&pa = " << **&pa << endl;
    cout << "*pa = " << *pa << endl;
    cout << "*&a = " << *&a << endl;
    cout << "a = " << a << endl;

    cout << endl;
    **ppa = 4000;
    cout << "저장하고 있는 값을 출력" << endl;
    cout << "**ppa = " << **ppa << endl;
    cout << "**&pa = " << **&pa << endl;
    cout << "*pa = " << *pa << endl;
    cout << "*&a = " << *&a << endl;
    cout << "a = " << a << endl;






    return 0;
}