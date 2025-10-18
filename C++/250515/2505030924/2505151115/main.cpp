#include <iostream>
#include <string>

using namespace std;


class Car {
private:
    string _modelName;
    int _wheelCount;
    float _speed;
    bool isCargo;

public:
    static const int MAXSPEED = 200;

    Car(string modelName, int wheelCount, float speed)
        : _modelName(modelName), _wheelCount(wheelCount), _speed(speed) {
    }

    void SetIsCargo(bool isCargo) {
        this->isCargo = isCargo;
    }

    void Acceleration() {
        _speed += 10;

        if (_speed > MAXSPEED) {
            cout << _modelName << "의 속도가 최대속도 입니다.\n" << endl;
            _speed = MAXSPEED;
        }
        else {
            cout << _modelName << "의 속도를 10 올려서 현재속도가 " << _speed << "입니다." << endl;
        }
    }

    void Break() {
        _speed -= 10;

        if (_speed <= 0) {
            cout << _modelName << "이 정지하였습니다.\n" << endl;

        }
        else {
            cout << _modelName << "의 속도를 10 내려서 현재속도가 " << _speed << " 입니다." << endl;
        }
    }


    void Info() {
        // this: 자기 참조형 포인터 , 객체가 할당된 메모리 공간의 주소값입니다.
        // 멤버함수를 호출할때 객체의 this포인터를 같이 전달하게 됩니다.
        // 멤버함수는 전달받은 this 포인터 자신을 호출한 객체의 멤버변수에 정확히 접근 할 수 있습니다.
        cout << "모델명: " << this->_modelName << endl;
        cout << "바퀴수: " << this->_wheelCount << endl;
        cout << "현재속도: " << this->_speed << endl;
        cout << "최대속도: " << MAXSPEED << endl;
        cout << "this Pointer: " << this << endl << endl;

    }
};

int main() {
    Car cona("코나", 4, 100);
    Car k5("k5", 4, 180);
    Car genesis("제네시스", 4, 190);

    cout << endl;
    cona.Acceleration();
    k5.Acceleration();
    genesis.Acceleration();

    cout << endl;
    k5.Break();

    cout << endl;
    cona.Info();
    k5.Info();
    genesis.Info();


    return 0;
}