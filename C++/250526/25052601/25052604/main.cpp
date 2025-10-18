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
    Arm& _leftArm;
    Arm& _rightArm;

public:
    Robot(string name, Arm& leftArm, Arm& rightArm)
        : _name(name), _leftArm(leftArm), _rightArm(rightArm) {
    }

    void Info() {
        cout << "-- " << _name << " --" << endl;
        cout << "¿ÞÂÊÆÈ: ";
        _leftArm.Info();
        cout << endl;
        cout << "¿À¸¥ÂÊÆÈ: ";
        _rightArm.Info();
        cout << endl;
        cout << endl;
    }
};



int main() {
    CannonArm cannonArm;
    LazerArm lazerArm;
    BombArm bombArm;

    Robot cannonArmRobot("Ä³³í¾Ï·Îº¿", cannonArm, cannonArm);
    Robot lazerArmRobot("·¹ÀÌÀú¾Ï·Îº¿", lazerArm, lazerArm);
    Robot bombArmRobot("ÆøÅº¾Ï·Îº¿", bombArm, bombArm);
    Robot lcannonRLazerArmRobot("¿ÞÄ³³í¿À·¹ÀÌÀú¾Ï·Îº¿", cannonArm, lazerArm);


    cannonArmRobot.Info();
    lazerArmRobot.Info();
    bombArmRobot.Info();
    lcannonRLazerArmRobot.Info();


    return 0;
}