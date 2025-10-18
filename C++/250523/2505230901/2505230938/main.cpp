#include <iostream>
#include <string>

using namespace std;


class Animal {
protected:
    int _type;
    string _name;

public:
    Animal(int type)
        : _type(type), _name("동물") {
    }

    int GetType() {
        return _type;
    }

    void Speak() {
        cout << _name << " 말합니다." << endl;
    }
};

class Pig : public Animal {
private:
    string _name;
public:
    Pig(string name)
        : Animal(0), _name(name) {
    }

    void Speak() {
        cout << _name << "가 꿀꿀합니다." << endl;
    }
};

class Cow : public Animal {
private:
    string _name;
public:
    Cow(string name)
        : Animal(1), _name(name) {
    }

    void Speak() {
        cout << _name << "가 음매합니다." << endl;
    }
};

class Chicken : public Animal {
private:
    string _name;
public:
    Chicken(string name)
        : Animal(2), _name(name) {
    }

    void Speak() {
        cout << _name << "이 꼬끼오 합니다." << endl;
    }
};

void InvokeSpeak(Animal* panimal) {
    if (panimal->GetType() == 0) {
        ((Pig*)panimal)->Speak(); // 다운 캐스팅
    }
    else if (panimal->GetType() == 1) {
        ((Cow*)panimal)->Speak();   // 다운 캐스팅
    }
    else if (panimal->GetType() == 2) {
        ((Chicken*)panimal)->Speak();   // 다운 캐스팅
    }
}

void InvokeSpeak(Pig* panimal) {
    panimal->Speak();
}

void InvokeSpeak(Cow* panimal) {
    panimal->Speak();
}

void InvokeSpeak(Chicken* panimal) {
    panimal->Speak();
}


int main() {
    Pig pig1("돼지1");
    Pig pig2("돼지2");
    Pig pig3("돼지3");

    Cow cow1("소1");
    Cow cow2("소2");
    Cow cow3("소3");
    Cow cow4("소4");

    Chicken chicken1("닭1");
    Chicken chicken2("닭2");
    Chicken chicken3("닭3");
    Chicken chicken4("닭4");
    Chicken chicken5("닭5");

    // 객체를 관리하는 방법
    // 1. 각각의 객체에게 명령을 수행.
    cout << "각각의 객체에게 명령을 수행" << endl;
    pig1.Speak();
    pig2.Speak();
    pig3.Speak();
    cow1.Speak();
    cow2.Speak();
    cow3.Speak();
    cow4.Speak();
    chicken1.Speak();
    chicken2.Speak();
    chicken3.Speak();
    chicken4.Speak();
    chicken5.Speak();

    // 2. 각각의 객체를 배열에 넣고 일괄적으로 처리.
    cout << endl;
    cout << "각각의 객체를 배열에 넣고 일괄처리" << endl;

    Pig* pigArray[3] = { &pig1, &pig2, &pig2 };
    Cow* cowArray[4] = { &cow1, &cow2, &cow3, &cow4 };
    Chicken* chickenArray[5] = { &chicken1, &chicken2, &chicken3, &chicken4, &chicken5 };

    for (int i = 0; i < 3; i++) {
        pigArray[i]->Speak();
    }

    for (int i = 0; i < 4; i++) {
        cowArray[i]->Speak();
    }

    for (int i = 0; i < 5; i++) {
        chickenArray[i]->Speak();
    }

    // 3. 상속에 따른 UpCasting의 기능을 사용해서 부모타입의 배열을 만들고 
    //    자식을 일괄적으로 관리.
    cout << endl;
    cout << "3. UpCasting을 이용" << endl;
    Animal* pAnimalArray[] = { &pig1, &pig2, &pig3, &cow1, &cow2, &cow3, &cow4, &chicken1, &chicken2, &chicken3, &chicken4, &chicken5 };

    int length = sizeof(pAnimalArray) / sizeof(pAnimalArray[0]);
    for (int i = 0; i < length; i++) {
        pAnimalArray[i]->Speak();  // 보모인 Animal로 접근해서 동물로만 나옴
    }

    cout << endl;

    for (int i = 0; i < length; i++) {
        //InvokeSpeak(pAnimalArray[i]); // 주소값을 확인해서 각각의 동물에 맞춰서 변환


        switch (pAnimalArray[i]->GetType())
        {
        case 0:
            InvokeSpeak((Pig*)pAnimalArray[i]);
            break;

        case 1:
            InvokeSpeak((Cow*)pAnimalArray[i]);
            break;

        case 2:
            InvokeSpeak((Cow*)pAnimalArray[i]);
            break;
        }
    }



    return 0;
}
