#include <iostream>
#include <iomanip>


using namespace std;

class Global {
public:
    static int Score;
    static int Score1;
    static int Score2;
};

int Global::Score = 0;
int Global::Score1 = 0;
int Global::Score2 = 0;


class Utility {
public:
    static float add(int a, int b) {
        return a + b;
    }

    static float sub(int a, int b) {
        return a - b;
    }

    static float mul(int a, int b) {
        return a * b;
    }

    static float div(int a, int b) {
        return a / (float)b;
    }
};


class A {
public:

    void SetScore(int value) {
        Global::Score += value;

        int a = 20;
        int b = 30;

        Utility::add(a, b);
    }
};


int main() {

    Global::Score = 100;

    int a = 20;
    int b = 20;

    Utility util;

    cout << a << " + " << b << " = " << util.add(a, b) << endl;
    cout << a << " - " << b << " = " << util.sub(a, b) << endl;
    cout << a << " x " << b << " = " << util.mul(a, b) << endl;



    cout << a << " + " << b << " = " << Utility::add(a, b) << endl;
    cout << a << " - " << b << " = " << Utility::sub(a, b) << endl;
    cout << a << " x " << b << " = " << Utility::mul(a, b) << endl;


    return 0;
}