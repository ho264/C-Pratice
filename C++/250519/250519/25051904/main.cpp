#include <iostream>
#include <string>
#include <stdlib.h>

using namespace std;

class Monster {
public:
    string _name;
    int _health;
    int _attack;
    int _defense;

public:
    Monster(string name, int health, int attack, int defense)
        : _name(name), _health(health), _attack(attack), _defense(defense)
    {
        cout << _name << "생성자" << endl;
    }

    ~Monster() {
        cout << _name << "소멸자" << endl;
    }

    void Attack() {
        //cout << _name << "이 공격한다." << endl;
        cout << _attack << "공격한다." << endl;
    }

    void Defense() {
        cout << _name << "이 방어한다." << endl;
    }

    void Info() {
        cout << "몬스터명: " << this->_name << endl;
        cout << "생명력: " << _health << endl;
        cout << "공격력: " << _attack << endl;
        cout << "방어력: " << _defense << endl;
    }

};

int main() {

    // C언어에서는 동적으로 메모리를 할당 받을때 malloc, calloc, realloc 함수를 사용합니다.
    int* pa = (int*)malloc(sizeof(int));   // 동적 메모리 공간을 할당 받음.

    *pa = 200;
    cout << "pa = " << pa << endl;   // 할당 받은 공간의 주소값 출력
    cout << "*pa = " << *pa << endl;   // 할당 받은 공간에 저장된 값을 출력

    free(pa);   // 동적으로 할당 받은 메모리 공간을 반납처리


    // 객체를 동적으로 생성할때는 반드시 new 연산자를 사용해야 합니다.
    // 객체 생성할때 생성자가 호출 되어야 합니다.
    // new 연산자를 사용하면 생성자를 호출 시켜 줍니다.

    Monster* pMons = new Monster("드래곤", 100, 30, 20);   // 동적객체 생성( 생성자 호출)


    // 객체의 주소값으로 멤버변수나 멤버함수를 접근할때는
    // ->(화살표 연산자)를 사용합니다.
    pMons->Attack();
    cout << endl;
    pMons->Defense();
    cout << endl;
    pMons->Info();

    delete pMons;   // 반납처리( 소멸자 호출)


    return 0;
}