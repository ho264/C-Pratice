#include <iostream>
#include <random>

using namespace std;

// 산술연산자
// +, -, *, /, %(나머지 연산자, modulate operator)

int main() {
    int a = 11;

    int ret = a % 2;

    printf("ret = %d\n", ret);

    // 나머지연산자
    // 임의의값을 나에게 의미있는 범위의 숫자로 만들때 사용합니다.

    std::random_device rand;
    std::mt19937 random(rand());   // 메르센 트위스터 난수 엔진
    std::uniform_int_distribution<int> dist(0, 65535);   // 생성되는 모든 정수가 동일한 확률을 갖는다.

    // North: 0, South: 1, West: 2, East: 3

    int randValue = 0;
    int direction = 0; // 0 ~3

    for (int i = 0; i < 10; i++) {
        randValue = dist(random);
        direction = randValue % 4; // 0 ~ 3

        cout << "랜덤값: " << randValue << ", 방향값: " << direction << endl;

        switch (direction) {
        case 0:
            cout << "북쪽으로 이동\n" << endl;
            break;

        case 1:
            cout << "남쪽으로 이동\n" << endl;
            break;

        case 2:
            cout << "서쪽으로 이동\n" << endl;
            break;

        case 3:
            cout << "동쪽으로 이동\n" << endl;
            break;
        }
    }



    return 0;
}