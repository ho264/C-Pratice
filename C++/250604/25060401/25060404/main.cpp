#include <iostream>

using namespace std;

// Functor : 객체를 함수형식으로 사용하는 것

class Oper abstract {   // 추상 클래스
public:
    virtual float operator()(float a, float b) = 0;   // 순수가상함수
    virtual int operator()(int a, int b) abstract;   // 순수 가상함수
    virtual int operator()(int a, int b, int c) abstract;
    virtual double operator()(double a, double b) abstract;

};

class Add : public Oper {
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

class Sub : public Oper {
public:
    float operator()(float a, float b) {
        return a - b;
    }

    int operator()(int a, int b) {
        return a - b;
    }

    int operator()(int a, int b, int c) {
        return a - b - c;
    }

    double operator()(double a, double b) {
        return a - b;
    }
};

class Mul : public Oper {
public:
    float operator()(float a, float b) {
        return a * b;
    }

    int operator()(int a, int b) {
        return a * b;
    }

    int operator()(int a, int b, int c) {
        return a * b * c;
    }

    double operator()(double a, double b) {
        return a * b;
    }

};


int Calculator(Oper& op, int a, int b) {
    return op(a, b);
}



int Calculator(Oper& op, int a, int b, int c) {
    return op(a, b, c);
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

    Sub sub;

    cout << e << " - " << f << " = " << Calculator(sub, e, f);
    cout << a << " - " << b << " = " << Calculator(sub, a, b);




    return 0;
}