#include <iostream>
#include <string>

using namespace std;

class Fruit {
private:
    string _name;   // 과일명
    float _weight;   // 무게
    float _brixDegree;   // 당도

public:
    Fruit(string name, float weight, float brixDegree)
        : _name(name), _weight(weight), _brixDegree(brixDegree) {
    }

    string GetName() const { // const 함수
        // const 함수는 멤버변수의 값을 변경하지 않는 함수
        //_name = "monster"; // const 함수 안에서 멤버변수의 값을 변경하면 에러가 발생합니다.
        return _name;
    }

    void SetName(string value) {
        _name = value;
    }

    float GetBrixDegree() const {
        return _brixDegree;
    }

    float GetWeight() const {
        return _weight;
    }

    void ShowInfo() const {
        cout << "과일명: " << _name << endl;
        cout << "무게: " << _weight << "g" << endl;
        cout << "당도: " << _brixDegree << "%" << endl;
        cout << endl;
    }
};

// 객체를 참조로 전달하게 되면
// 전달 받은 참조값으로 원래의 객체의 값을 의도치 않게 변경할 스기 있습니다.

// 참조으로 객체를 받을때 매개변수에 const라는 키워드사용하면
// 값이 변경되는 것을 방지 할 수 있습니다.

// 객체의 참조값을 const로 전달하게되며
// 전달받은 함수에서 객체의 값을 변경할 수 없습니다.
// const로 전달 받은 객체는 const 멤버함수만 호출 할 수 있습니다.

void PrintFruit(const Fruit& ref) {

    cout << "과일명: " << ref.GetName() << endl;
    cout << "무게: " << ref.GetWeight() << "g" << endl;
    cout << "당도: " << ref.GetBrixDegree() << "%" << endl;
    cout << endl;

    //ref.SetName("고구마");
}


int main() {
    Fruit fruitArray[3] = {
       {"바나나" , 0.3f, 80.0f},
       {"사과", 0.8f, 83.0f},
       {"딸기", 0.2f, 78.0f}
    };

    int length = sizeof(fruitArray) / sizeof(Fruit);

    for (int i = 0; i < length; i++) {
        PrintFruit(fruitArray[i]);
    }
    cout << endl;
    for (int i = 0; i < length; i++) {
        PrintFruit(fruitArray[i]);
    }


    return 0;
}