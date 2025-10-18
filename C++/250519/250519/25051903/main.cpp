#include <iostream>

using namespace std;
// C++에서의 변수
// 변수는 생성위치나 사용되어지는 키워드에 따라서 성격이 다릅니다.

int global = 0;   // 외부변수, 전역변수

void func(int c) { // 매개변수(함수 호출시 인자값을 받는 변수) : 자동변수, 로컬변수
    int a; // 자동변수, 로컬변수(지역변수)

    a = 20;

    {
        int a; // 자동변수 로컬변수
        int b;


    }
    //b = 100;

    static int aStatic = 20;   // 정적변수, 로컬변수


}

class A {
private:
    int _memberVariable;   // 멤버변수
};



int main() {

    int* pa = new int;   // 동적으로 int형 저장공간을 할당 받음.
    *pa = 1000;

    cout << "*pa = " << *pa << endl;

    delete pa; // int 형 저장공간을 반납처리.

    // 실행중에 메모리 공간이 필요할 때가 있습니다.
    // 실행중에 필요한 변수를 만들때 new 연산자를 사용합니다.
    int count = 0;
    cout << "필요한 정수의 갯수를 입력하세요: ";
    cin >> count;

    //
    int* parray = new int[count]; // 동적으로 메모리를 할당 받는 경우에는 new 연산자를 사용

    for (int i = 0; i < count; i++) {
        parray[i] = i;
    }

    for (int i = 0; i < count; i++) {
        cout << "parray[" << i << "] = " << parray[i] << endl;
    }

    delete[] parray;   // 동적으로 할당 받은 메모리를 반납처리 할때는 delete연산자 사용.


    return 0;
}