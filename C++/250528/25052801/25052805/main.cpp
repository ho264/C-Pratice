#include <iostream>
#include <string>

using namespace std;

// 프로그래머가 되어서
// 커피숖 관리 프로그램을 개발의뢰 받았습니다.
// 커피숖에 가야됩니다. 커피를 한잔 시켜놓고 앉아서
// 커피숖의 업무흐름을 파악해야 합니다.
// 커피숖에는 어떤 역활(role)이 있고 어떤 책임(reponsibility)이 있는지 파악해야 합니다.


// 커피숖에는 어떤 역활이 있나요?
// Barista, Cashier, guest 
// 음료만들죠.

enum _tagDrinkType {
    COFFEE,
    LATTE,
    COLA,
    CIDAR,
    TEA
};

typedef enum _tagDrinkType  DrinkType;

class Drink {
private:
    DrinkType _type;
    string _name;

public:
    Drink(DrinkType type)
        : _name("음료"), _type(type) {
    }

    string GetName() {
        return _name;
    }

    int GetType() {
        return _type;
    }

    void MakeADrink() {
        cout << _name << "을 만듭니다." << endl;
    }

};

class Coffee : public Drink {
private:
    string _name;
public:
    Coffee()
        : _name("커피"), Drink(COFFEE) {
    }

    string GetName() {
        return _name;
    }

    void MakeADrink() {
        cout << _name << "을 만듭니다." << endl;
    }
};

class Latte : public Drink {
private:
    string _name;
public:
    Latte()
        : _name("라떼"), Drink(LATTE) {
    }

    string GetName() {
        return _name;
    }

    void MakeADrink() {
        cout << _name << "을 만듭니다." << endl;
    }
};

class Cola : public Drink {
private:
    string _name;

public:
    Cola()
        : _name("콜라"), Drink(COLA) {
    }

    string GetName() {
        return _name;
    }

    void MakeADrink() {
        cout << _name << "을 만듭니다." << endl;
    }
};

class Cidar : public Drink {
private:
    string _name;

public:
    Cidar()
        : _name("사이다"), Drink(CIDAR) {
    }

    string GetName() {
        return _name;
    }

    void MakeADrink() {
        cout << _name << "을 만듭니다." << endl;
    }
};

class Tea : public Drink {
private:
    string _name;

public:
    Tea()
        : _name("차"), Drink(TEA) {
    }

    string GetName() {
        return _name;
    }

    void MakeADrink() {
        cout << _name << "을 만듭니다." << endl;
    }
};

class Barista {
public:
    void MakeADrink(Drink& drink) {

        switch (drink.GetType()) {
        case COFFEE:
            ((Coffee&)drink).MakeADrink();
            //cout << ((Coffee&)drink).GetName() << "를 만듭니다." << endl; // 다운 캐스팅
            break;

        case LATTE:
            ((Latte&)drink).MakeADrink();
            //cout << ((Latte&)drink).GetName() << "를 만듭니다." << endl; // 다운 캐스팅
            break;

        case COLA:
            ((Cola&)drink).MakeADrink();
            //cout << ((Cola&)drink).GetName() << "를 만듭니다." << endl; // 다운 캐스팅
            break;

        case CIDAR:
            ((Cidar&)drink).MakeADrink();
            //cout << ((Cidar&)drink).GetName() << "를 만듭니다." << endl; // 다운 캐스팅
            break;

        case TEA:
            ((Tea&)drink).MakeADrink();
            //cout << ((Tea&)drink).GetName() << "를 만듭니다." << endl; // 다운 캐스팅
            break;


        }

    }
};

class Cashier {
private:
    Barista& _refBari;   // agreggation(참조)

public:
    Cashier(Barista& ref)
        : _refBari(ref) {
    }

    void OrderedDrink(Drink& drink) {
        cout << drink.GetName() << "을 주문받습니다." << endl;
        _refBari.MakeADrink(drink);
    }
};

class Guest {
public:
    void OrderingDrink(Cashier& ref, Drink& drink) { // 의존적관계(Dependency), 일시적관계
        cout << drink.GetName() << "를 주문합니다." << endl;
        ref.OrderedDrink(drink);
    }

};


int main() {
    Coffee coffee;
    Latte latte;
    Cola cola;
    Tea tea;


    Barista bari;
    Cashier cashier(bari);
    Guest guest;

    guest.OrderingDrink(cashier, coffee);
    cout << endl;
    guest.OrderingDrink(cashier, latte);
    cout << endl;
    guest.OrderingDrink(cashier, cola);
    cout << endl;
    guest.OrderingDrink(cashier, tea);
    cout << endl;

    return 0;
}