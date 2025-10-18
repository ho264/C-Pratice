#include <iostream>

using namespace std;

// 생성자
// 기본생성자
// 인자를 받는 생성자
// 복사 생성자 (자신의 타입을 인자로 받는 생성자)
// 이동 생성자

// 복사생성자를 만들지 않으면
// 컴파일러가 자동으로 만들어 줍니다.


class Complex {
private:
    int _real;
    int _imaginary;

public:
    Complex(int real, int imaginary)
        : _real(real), _imaginary(imaginary)
    {
        cout << "인자를 받는 생성자" << endl;
    }

    // 직접 만들지 않으면 
    // 컴파일러가 자동으로 만들어 줍니다.
    Complex(Complex& ref)
        : _real(ref._real), _imaginary(ref._imaginary)
    { // 복사생성자
        cout << "복사생성자" << endl;
    }

    int GetReal() {
        return _real;
    }

    int GetImaginary() {
        return _imaginary;
    }

    void Info() {
        cout << _real << showpos << _imaginary << "i";
        cout << noshowpos;
    }
};


int main() {
    Complex a(10, -10);

    a.Info();
    cout << endl;
    //Complex b = a;
    Complex b(a); // 복사생성자가 호출되면서 b 객체가 생성.

    cout << endl;
    b.Info();



    return 0;
}