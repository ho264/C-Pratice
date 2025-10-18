#include <iostream>

using namespace std;

// 형변환 연산자 오버로딩


class A {
private:
    int _value;
    int _value2;

public:
    A(int value, int value2)
        : _value(value), _value2(value2) {
    }

    void Info() {
        cout << "_value = " << _value << endl;
        cout << "_value2 = " << _value2 << endl;

    }
};

class Complex {
private:
    int _real;
    int _imaginary;

public:
    Complex(int real, int imaginary)
        : _real(real), _imaginary(imaginary) {
    }

    // explicit을 생성자 앞에 쓰면 이 생성자로 묵시적 형변환을 하지 말라는 의미입니다.
    explicit Complex(int real)
        : _real(real), _imaginary(0) {
    }

    int GetReal() {
        return _real;
    }

    int GetImaginary() {
        return _imaginary;
    }

    // 형변환 연산자
    operator int() {   //complex 타입을 int형으로 형변환하는 연산자
        return _real;
    }

    operator float() {   // complex 타입을 float형으로 형변환하는 연산자
        return (float)_real;
    }

    operator A() {   // complex 타입을 class A 타입으로 형변환하는 연산자
        return A(_real, _imaginary);
    }



    friend ostream& operator<<(ostream& o, Complex& ref);
};

ostream& operator<<(ostream& o, Complex& ref) {
    o << ref._real << showpos << ref._imaginary << "i";

    o << noshowpos;

    return o;
}


int main() {
    Complex a(10, 10);
    Complex c(0, 0);

    //a = 1; // 묵시적 형변환

    a = Complex(1);   // 명시적형변환

    cout << a << endl;

    int e = 0;

    e = a; // int = complex

    float h = 0.0f;

    h = a; // float = complex

    A g(0, 0);

    g = a;   // A = Complex

    g.Info();








    return 0;
}