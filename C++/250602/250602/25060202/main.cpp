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

    //c = a + b;





    return 0;
}