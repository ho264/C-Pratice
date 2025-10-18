#include <iostream>

using namespace std;

// 프로그래머가 되어서
// 커피숖 관리 프로그램을 개발의뢰 받았습니다.
// 커피숖에 가야됩니다. 커피를 한잔 시켜놓고 앉아서
// 커피숖의 업무흐름을 파악해야 합니다.
// 커피숖에는 어떤 역활(role)이 있고 어떤 책임(reponsibility)이 있는지 파악해야 합니다.


// 커피숖에는 어떤 역활이 있나요?
// Barista, Cashier, guest 
// 음료만들죠.

class Barista {
public:
    void MakeADrink() {
        cout << "음료를 만듭니다." << endl;
    }
};

class Cashier {
private:
    Barista& _refBari;   // agreggation(참조)

public:
    Cashier(Barista& ref)
        : _refBari(ref) {
    }

    void OrderedDrink() {
        cout << "주문을 받습니다." << endl;
        _refBari.MakeADrink();
    }
};

class Guest {
public:
    void OrderingDrink(Cashier& ref) { // 의존적관계(Dependency), 일시적관계
        cout << "음료를 주문합니다." << endl;
        ref.OrderedDrink();
    }
};


int main() {
    Barista bari;
    Cashier cashier(bari);
    Guest guest;

    guest.OrderingDrink(cashier);


    return 0;
}