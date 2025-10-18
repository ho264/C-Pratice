#include <iostream>

using namespace std;

int main() {
    int x = 0;

    cout << "임의의 값 x를 입력하세요; ";
    cin >> x;

    // 관계연산자는 연산의 결과값의 DataType이 논리값
    // 논리연산자는 피연산자의 DataType이 논리값
    bool isIn = (0 < x) && (x < 10);

    if (isIn) {
        cout << "x: " << x << "가 0과 10사이에 있다." << endl;
    }
    else {
        cout << "x: " << x << "가 0과 10 사이에 없다." << endl;
    }


    return 0;
}