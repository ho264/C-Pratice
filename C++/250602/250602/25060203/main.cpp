#include <iostream>

using namespace std;

// 복소수 클래스
class Complex {
private:
    int _real;
    int _imaginary;

public:
    Complex(int real, int imaginary)
        : _real(real), _imaginary(imaginary) {
    }

    int GetReal() {
        return _real;
    }

    int GetImaginay() {
        return _imaginary;
    }

    Complex& operator+(Complex& right) { // 연산자 오버로딩
        Complex temp(_real + right._real, _imaginary + right._imaginary);

        return temp;
    }

    Complex& add(Complex& right) {
        Complex temp(_real + right._real, _imaginary + right._imaginary);

        return temp;
    }

    // < 기호에 대한 연산자 오버로딩
    bool operator<(Complex& right) {
        return _real < right._real;
    }

    bool operator>(Complex& right) {
        return _real < right._real;
    }

    bool operator==(Complex& right) {
        return _real == right._real;
    }

    bool operator!=(Complex& right) {
        return _real != right._real;
    }

    void Info() {
        cout << _real << showpos << _imaginary << "i";
        cout << noshowpos;
    }
};


int main() {
    Complex a(10, 10);
    Complex b(12, 12);
    Complex c(0, 0);

    a.Info();
    cout << endl;
    b.Info();
    cout << endl;

    // C++에는 사용자가 정의한 클래스형 DataType에 
    // 연산기호를 사용하는 방법을 제공하고 있습니다.
    // 연산자오버로딩(operator overloding)이라고 합니다.

    c = a + b;
    //c = a.operator+(b);
    c = a.add(b);

    cout << endl;
    c.Info();
    cout << endl;

    bool ret = a < b;
    cout << "a < b = " << ret << endl;

    ret = a > b;
    ret = a.operator>(b);
    cout << "a > b = " << ret << endl;





    return 0;
}