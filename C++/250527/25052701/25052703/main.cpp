#include <iostream>
#include <string>

using namespace std;

// 다중상속

class GrandParent {
public:
    int _value;

    void ShowInfo() {
        cout << "GrandParent:: _value = " << _value << endl;
    }
};


class Parent1 : virtual public GrandParent {
public:
    int _value;
    int _value1;

public:
    Parent1(int value, int value1)
        : _value(value), _value1(value1) {
    }

    void ShowInfo() {
        cout << "GrandParent:: _value = " << GrandParent::_value << endl;
        cout << "Parent1:: _value = " << _value << ", _value1 = " << _value1 << endl;
    }

};

class Parent2 : virtual public GrandParent {
public:
    int _value;
    int _value2;

public:
    Parent2(int value, int value2)
        : _value(value), _value2(value2) {
    }

    void ShowInfo() {
        cout << "GrandParent:: _value = " << GrandParent::_value << endl;
        cout << "Parent2:: _value = " << _value << ", _value2 = " << _value2 << endl;
    }
};


class Child : public Parent1, public Parent2 {
public:
    int _cvalue;
public:
    Child(int valuep1, int value1, int valuep2, int value2)
        : Parent1(valuep1, value1), Parent2(valuep2, value2) {
    }

    void ShowInfo() {
        Parent1::ShowInfo();
        cout << endl;
        Parent2::ShowInfo();
    }
};


int main() {
    Child child(10, 20, 30, 40);
    child.Parent1::ShowInfo(); // 모호함(ambiquity)이 발생을 하는 경우에는 호출범위를 명확하게 지정해주면 됩니다.

    child.Parent2::_value = 200;

    child.Parent2::GrandParent::_value = 100;
    child.Parent1::GrandParent::_value = 200;

    cout << endl;
    child.ShowInfo();

    Parent1& refchild1 = child; // 업캐스팅
    Parent2& refchild2 = child;   // 업캐스팅

    refchild1.ShowInfo();

    refchild2.ShowInfo();

    cout << endl;
    Parent1::GrandParent& ref3 = child;

    ref3.ShowInfo();





    return 0;
}