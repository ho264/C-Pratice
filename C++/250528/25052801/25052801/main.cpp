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

class Coffee {
private:
    string _name;

public:
    Coffee()
        : _name("커피") {
    }

    string GetName() {
        return _name;
    }
};

class Latte {
private:
    string _name;

public:
    Latte()
        : _name("라떼") {
    }

    string GetName() {
        return _name;
    }
};

class Cola {
private:
    string _name;

public:
    Cola()
        : _name("콜라") {
    }

    string GetName() {
        return _name;
    }
};

class Cidar {
private:
    string _name;

public:
    Cidar()
        : _name("사이다") {
    }

    string GetName() {
        return _name;
    }
};

class Barista {
public:
    void MakeADrink(Coffee& drink) {
        cout << drink.GetName() << "를 만듭니다." << endl;
    }

    void MakeADrink(Latte& drink) {
        cout << drink.GetName() << "를 만듭니다." << endl;
    }

    void MakeADrink(Cola& drink) {
        cout << drink.GetName() << "를 만듭니다." << endl;
    }

    void MakeADrink(Cidar& drink) {
        cout << drink.GetName() << "를 만듭니다." << endl;
    }
};

class Cashier {
private:
    Barista& _refBari;   // agreggation(참조)

public:
    Cashier(Barista& ref)
        : _refBari(ref) {
    }

    void OrderedDrink(Coffee& drink) {
        cout << drink.GetName() << "을 주문받습니다." << endl;
        _refBari.MakeADrink(drink);
    }

    void OrderedDrink(Latte& drink) {
        cout << drink.GetName() << "을 주문받습니다" << endl;
        _refBari.MakeADrink(drink);
    }

    void OrderedDrink(Cola& drink) {
        cout << drink.GetName() << "을 주문받습니다" << endl;
        _refBari.MakeADrink(drink);
    }

    void OrderedDrink(Cidar& drink) {
        cout << drink.GetName() << "을 주문받습니다" << endl;
        _refBari.MakeADrink(drink);

    };
};

    class Guest {
    public:
        void OrderingDrink(Cashier& ref, Coffee& drink) { // 의존적관계(Dependency), 일시적관계
            cout << drink.GetName() << "를 주문합니다." << endl;
            ref.OrderedDrink(drink);
        }

        void OrderingDrink(Cashier& ref, Latte& drink) {
            cout << drink.GetName() << "를 주문합니다." << endl;
            ref.OrderedDrink(drink);
        }

        void OrderingDrink(Cashier& ref, Cola& drink) {
            cout << drink.GetName() << "를 주문합니다." << endl;
            ref.OrderedDrink(drink);
        }


        void OrderingDrink(Cashier& ref, Cidar& drink) {
            cout << drink.GetName() << "를 주문합니다." << endl;
            ref.OrderedDrink(drink);
        }
    };


    int main() {
        Coffee coffee;
        Latte latte;
        Cola cola;


        Barista bari;
        Cashier cashier(bari);
        Guest guest;

        guest.OrderingDrink(cashier, coffee);
        cout << endl;
        guest.OrderingDrink(cashier, latte);
        cout << endl;
        guest.OrderingDrink(cashier, cola);
        cout << endl;

        return 0;
    }