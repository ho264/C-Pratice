#include <iostream>
using namespace std;

class Test {
public:
    int add(int a, int b) {   // 멤버함수
        return a + b;
    }
};


int GetScore(int value) { // 일반함수
    // 정적변수는 함수가 호출될때 메모리공간이 할당이 되고
    // 함수 호출이 끝나도 메모리 공간이 유지 됩니다.
    // 함수를 호출 할때 마다 접근이 가능합니다.
    // 함수의 내부에서 값을 유지시켜야 할 필요가 있을때 사용합니다.
    static int sum = 0; // 정적변수

    sum += value;

    return sum;
}

int main() {

    for (int i = 0; i < 10; i++) {
        GetScore(i);
    }

    int ret = GetScore(0);

    cout << "ret = " << ret << endl;



    return 0;
}