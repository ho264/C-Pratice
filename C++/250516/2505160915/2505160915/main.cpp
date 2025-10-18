#include <iostream>
#include <string>
// 오버로딩

using namespace std;

// C언어에서는 프로젝트를 통털어서 같은 이름의 함수가 있을 수가 없습니다.
// C++언어에서는 같은 이름의 함수를 만들수 있습니다.
// 같은 이름의 함수를 사용하는 것을 오버로딩(Overloading)이라고 합니다.
// 함수의 이름은 동일하지만 매개변수의 DataType이나 매개변수의 갯수가 달라야합니다.
// returnType은 함수이름에 포함이 되지 않습니다.

// C++ 함수의 이름을 네이밍할때 네임맹글링이라는 방법을 사용합니다.
// 함수의 이름을 네이밍할때 함수의 매개변수의 DataType과 갯수를 포함시키는 방법


class AddMath {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};



float add(float a, float b) { // addYY
    return a + b;
}


int add(int a, int b) { // addXX
    return a + b;
}

float add(float a, int b) { // addYX
    return a + (float)b;
}

double add(double a, double b) { // addZZ
    return a + b;
}

string add(string a, string b) { // addSS
    return a + b;
}

int add(int a, int b, int c) { // addXXX
    return a + b + c;
}


int main() {
    int a = 20;
    int b = 30;
    int iret = 0;

    float c = 2.4f;
    float d = 3.4f;
    float fret = 0.0f;

    double e = 10.3;
    double f = 23.4;
    double dret = 0.0;

    string g = "Monster";
    string h = " is World!!";
    string sret = "";

    iret = add(a, b); // call addXX
    cout << a << " + " << b << " = " << iret << endl;

    fret = add(c, d); // call addYY
    cout << c << " + " << d << " = " << fret << endl;

    dret = add(e, f); // call addZZ
    cout << e << " + " << f << " = " << dret << endl;

    sret = add(g, h); // call addSS
    cout << g << " + " << h << " = " << sret << endl;

    AddMath addMath;

    iret = addMath.add(a, b);
    cout << a << " + " << b << " = " << iret << endl;


    return 0;
}