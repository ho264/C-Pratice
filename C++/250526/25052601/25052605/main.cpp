#include <iostream>

using namespace std;

class Arm {
private:
    string _name;

public:
    Arm(string name)
        : _name(name) {
    }

    void Info() {
        cout << _name;
    }
};

class CannonArm : public Arm {
public:
    CannonArm()
        : Arm("Ä³³í¾Ï") {
    }
};

class LazerArm : public Arm {
public:
    LazerArm()
        : Arm("·¹ÀÌÀú¾Ï") {
    }
};

class BombArm : public Arm {
public:
    BombArm()
        : Arm("ÆøÅº¾Ï") {
    }
};

class Robot {
private:
    string _name;
    Arm* _pLeftArm;
    Arm* _pRightArm;

public:
    Robot(string name, Arm* pLeftArm, Arm* pRightArm)
        : _name(name), _pLeftArm(pLeftArm), _pRightArm(pRightArm) {
    }

    void ChangeLeftArm(Arm* pLeftArm) {
        _pLeftArm = pLeftArm;
    }

    void ChangeRightArm(Arm* pRightArm) {
        _pRightArm = pRightArm;
    }

    void Info() {
        cout << "-- " << _name << " --" << endl;
        cout << "¿ÞÂÊÆÈ: ";
        _pLeftArm->Info();
        cout << endl;
        cout << "¿À¸¥ÂÊÆÈ: ";
        _pRightArm->Info();
        cout << endl;
        cout << endl;
    }
};



int main() {
    CannonArm cannonArm;
    LazerArm lazerArm;
    BombArm bombArm;

    Robot cannonArmRobot("Ä³³í¾Ï·Îº¿", &cannonArm, &cannonArm);
    Robot lazerArmRobot("·¹ÀÌÀú¾Ï·Îº¿", &lazerArm, &lazerArm);
    Robot bombArmRobot("ÆøÅº¾Ï·Îº¿", &bombArm, &bombArm);
    Robot lcannonRLazerArmRobot("¿ÞÄ³³í¿À·¹ÀÌÀú¾Ï·Îº¿", &cannonArm, &lazerArm);


    cannonArmRobot.Info();
    lazerArmRobot.Info();
    bombArmRobot.Info();
    lcannonRLazerArmRobot.Info();

    lcannonRLazerArmRobot.ChangeLeftArm(&bombArm);

    lcannonRLazerArmRobot.Info();


    return 0;
}