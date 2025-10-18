#include <iostream>
#include <string>
using namespace std;

// 정적멤버

class Monster {
private:
    string _name; // 멤버변수 (객체 속성: attribute)
    int _health;
    int _attack;
    int _defense;

    // 정적멤버변수는 객체에 속해 있지 않습니다.
    // 클래스에 속해 있습니다.
    // 정적멤버변수는 객체의 생성과는 무관합니다.
    static int MonsterCount; // 정적멤버 변수 // 클래스 변수

public:
    Monster(string name, int health, int attack, int defense)   // 인자를 받는 생성자
        : _name(name), _health(health), _attack(attack), _defense(defense)
    {
        cout << _name << " 생성자 호출" << endl;
        MonsterCount++;

    }

    // 객체가 소멸할때 반드시 호출 되어지는 멤버함수
    // 소멸자에서 객체가 소멸될때 해야 후단 작업
    ~Monster() {   // 소멸자
        cout << _name << "소멸자 호출" << endl;
        MonsterCount--;
    }

    static int GetMonsterCount() {   // 정적멤버함수, 클래스 함수
        // 정적멤버함수안에서 멤버변수에 접근하면 안됩니다. (에러)
        //_name = "Monster";
        return MonsterCount;
    }


    void Info() { // 멤버 함수 (객체 액션: behaviour(행위))
        cout << "몬스터명: " << _name << endl;
        cout << "생명력: " << _health << endl;
        cout << "공격력: " << _attack << endl;
        cout << "방어력: " << _defense << endl;
        cout << "몬스터 총수: " << MonsterCount << endl << endl;
    }
};

// 정적멤버 변수는 객체에 속해 있지 않기때문에
// 초기화를 클래스 외부에서 해야 합니다.
int Monster::MonsterCount = 0; // 정적멤버변수 초기화

int main() {

    cout << "0. 전체 몬스터 갯수 : " << Monster::GetMonsterCount() << endl;

    Monster dragon("dragon", 100, 300, 200);
    cout << "1. 전체 몬스터 갯수 : " << dragon.GetMonsterCount() << endl; // 정적멤버함수를 객체를 통해서 호출할 수 있습니다.
    //dragon.Info();

    {
        Monster ogre("ogre", 60, 10, 8);
        cout << "2. 전체 몬스터 갯수 : " << Monster::GetMonsterCount() << endl;
        //ogre.Info();
        {
            Monster troll("troll", 60, 15, 10);
            cout << "3. 전체 몬스터 갯수 : " << Monster::GetMonsterCount() << endl;
            //troll.Info();


        }
        cout << "4. 전체 몬스터 갯수 : " << Monster::GetMonsterCount() << endl;
        //ogre.Info();

    }
    cout << "5. 전체 몬스터 갯수 : " << Monster::GetMonsterCount() << endl;
    //dragon.Info();
    Monster slime("slime", 30, 20, 5);
    cout << "6. 전체 몬스터 갯수 : " << Monster::GetMonsterCount() << endl;
    //slime.Info();



    return 0;
}