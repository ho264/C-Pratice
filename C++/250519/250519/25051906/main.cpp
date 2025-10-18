#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>


using namespace std;

class Monster {
private:
    string _name;
    int _health;
    int _attack;
    int _defense;

public:
    Monster()
    {
        cout << "Monster 기본생성자" << endl;
        _name = "";
        _health = 0;
        _attack = 0;
        _defense = 0;
    }


    Monster(string name, int health, int attack, int defense)
        : _name(name), _health(health), _attack(attack), _defense(defense)
    {
        cout << _name << "생성자" << endl;
    }

    ~Monster() {
        cout << _name << "소멸자" << endl;
    }

    void Init(string name, int health, int attack, int defense) {
        _name = name;
        _health = health;
        _attack = attack;
        _defense = defense;
    }

    void Attack() {
        cout << _name << "이 공격한다." << endl;
    }

    void Defense() {
        cout << _name << "이 방어한다." << endl;
    }

    void Info() {
        cout << "몬스터명: " << _name << endl;
        cout << "생명력: " << _health << endl;
        cout << "공격력: " << _attack << endl;
        cout << "방어력: " << _defense << endl << endl;
    }
};

// 객체 배열
int main() {
    // 동적 배열 생성
    int count = 0;
    char buff[30];

    cout << "만들 몬스터의 마리수를 입력하세요: ";
    cin >> count;

    Monster** ppMonsArray = new Monster * [count];   // Monster* 배열을 동적으로 생성

    for (int i = 0; i < count; i++) {
        sprintf(buff, "DynamicMonster_%d", i);
        ppMonsArray[i] = new Monster(buff, i * 10, i * 3, i * 2);
    }

    // 일괄적으로 몬스터 배열에 연결된 객체의 Attack member함수를 호출
    for (int i = 0; i < count; i++) {
        ppMonsArray[i]->Attack();
    }

    cout << endl;
    for (int i = 0; i < count; i++) {
        ppMonsArray[i]->Info();
        cout << endl;
    }

    for (int i = 0; i < count; i++) {
        delete ppMonsArray[i];   // Monster*배열에 연결된 동적객체를 반납처리
    }

    delete[] ppMonsArray;   // 동적으로 할당한 Monster* 배열을 반납처리


    return 0;
}