#include <iostream>

using namespace std;
// 대입연산자


int main() {
    int a;
    int b = 30;
    float c = 3.4f;

    a = 20;

    // 기본 DataType간에는 컴파일러가 형변환을 자동으로 시켜줍니다.
    // 묵시적형변환
    a = c; // 실수값을 정수형 변수에 대입할때는 묵시적 형변환을 하면 안됩니다.
    // 명시적 형변환을 해야 합니다.
    cout << "a = " << a << endl;

    a = (int)c;   // 명시적형변환


    c = a;   // 정수값을 실수형 변수에 대입할때는 묵시적형변환을 해도 됩니다.
    // 값의 유실이 발생하지 않습니다.

// 대입연산자 축약형
    a += 1;
    // a = a + 1;
    cout << "a = " << a << endl;

    a -= b;
    // a = a - b;
    cout << "a = " << a << endl;






    return 0;
}