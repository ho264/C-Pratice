#include <iostream>

using namespace std;

// Functor : 객체를 함수형식으로 사용하는 것

class Add {
public:
    float operator()(float a, float b) {
        return a + b;
    }

    int operator()(int a, int b) {
        return a + b;
    }

    int operator()(int a, int b, int c) {
        return a + b + c;
    }

    double operator()(double a, double b) {
        return a + b;
    }
};

class Sub {
public:
    float operator()(float a, float b) {
        return a - b;
    }

    int operator()(int a, int b) {
        return a - b;
    }

    double operator()(double a, double b) {
        return a - b;
    }
};

class Mul {
public:
    float operator()(float a, float b) {
        return a * b;
    }

    int operator()(int a, int b) {
        return a * b;
    }

    double operator()(double a, double b) {
        return a * b;
    }

};


int Calculator(Add& add, int a, int b) {
    return add(a, b);
}

int Calculator(Sub& sub, int a, int b) {
    return sub(a, b);
}






int main() {
    int a = 20;
    int b = 30;
    int c = 40;

    float e = 3.4f;
    float f = 5.9f;

    double g = 102.123;
    double h = 34.567;


    Add add;

    cout << e << " + " << f << " = " << add(e, f) << endl;
    cout << e << " + " << f << " = " << add.operator()(e, f) << endl;
    cout << a << " + " << b << " = " << add(a, b) << endl;
    cout << g << " + " << h << " = " << add(g, h) << endl;

    cout << e << " + " << f << " = " << Calculator(add, e, f) << endl;
    cout << a << " + " << b << " = " << Calculator(add, a, b) << endl;
    cout << g << " + " << h << " = " << Calculator(add, g, h) << endl;

    Mul mul;
    cout << e << " x " << f << " = " << mul(e, f) << endl;
    cout << e << " x " << f << " = " << mul.operator()(e, f) << endl;
    cout << a << " x " << b << " = " << mul(a, b) << endl;
    cout << g << " x " << h << " = " << mul(g, h) << endl;





    return 0;
}