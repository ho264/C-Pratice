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

class CannonArmRobot : public Robot {

public:
    CannonArmRobot(CannonArm& leftArm, CannonArm& rightArm)
        : Robot("Ä³³í¾Ï·Îº¿", leftArm, rightArm) {
    }

};

class LazerArmRobot : public Robot {
public:
    LazerArmRobot(LazerArm& leftArm, LazerArm& rightArm)
        : Robot("·¹ÀÌÀú¾Ï·Îº¿", leftArm, rightArm) {
    }
};

class BombArmRobot : public Robot {
public:
    BombArmRobot(BombArm& leftArm, BombArm& rightArm)
        : Robot("ÆøÅº¾Ï·Îº¿", leftArm, rightArm) {
    }
};

int main() {
    CannonArm cannonArm;
    LazerArm lazerArm;
    BombArm bombArm;

    CannonArmRobot cannonArmRobot(cannonArm, cannonArm);
    LazerArmRobot lazerArmRobot(lazerArm, lazerArm);
    BombArmRobot bombArmRobot(bombArm, bombArm);


    cannonArmRobot.Info();
    lazerArmRobot.Info();
    bombArmRobot.Info();


    return 0;
}