#include <iostream>

using namespace std;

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

    int GetImaginary() {
        return _imaginary;
    }

    // 증감연산자 후치형
    Complex& operator++(int) {
        Complex temp(*this); // 기존 값을 저장하고

        // 값을 증가시킨다.
        _real++;
        _imaginary++;

        // 기존값을 저장한 객체를 리턴한다.
        return temp;
    }

    // 증감연산자 전치형
    Complex& operator++() {
        _real++;
        _imaginary++;

        return *this;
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
    /*
    int b = 0;
    int d = 20;

    ++b;   // 전치형
    //b = b + 1;
    b++;   // 후치형
    //b = b + 1;

    d = ++b;
    //b = b + 1;
    //d = b;

    d = b++;
    // d = b;
    // b = b + 1;
    */
    ++a;
    //a.operator++();
    cout << "++a = " << a << endl;
    a++;
    cout << "a++ = " << a << endl;

    cout << endl;
    cout << "전치형 대입" << endl;
    c = ++a;
    cout << "c = " << c << endl;
    cout << "a = " << a << endl;

    cout << endl;
    cout << "후치형 대입" << endl;
    c = a++;
    cout << "a = " << a << endl;
    cout << "c = " << c << endl;










    return 0;
}