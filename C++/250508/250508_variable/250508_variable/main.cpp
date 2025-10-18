#include <iostream>
#include <stdio.h>

using namespace std;

int main() {
    float sum = 0.0f;

    for (int i = 0; i < 1000; i++) {
        sum += 1.0f;
    }

    printf("sum = %f\n", sum / 10.0f);

    // 변수
    // DataType 변수명
    int score;   // 4byte 정수를 저장하는 메모리공간을 할당해줘
    // 할당해준 메모리 공간의 이름을 score라고 하겠어.
    // 명령의 뒤에는 반드시 ;(세미콜론)을 표기해야 합니다.

// 변수명은 저장되어지는 값을 의미하는 단어나 문장이 좋습니다.
    score = 20;

    // 변수명은 영대소문자, 숫자, _
    // 숫자는 첫글자로 사용이 안됩니다.

    //int 10a; // 변수명은 첫글자로 숫자 사용이 안됩니다.

    // 변수명의 길이는 표준 C++ 31문자
    // visual Studio 128문자 가능

    // 주석(comment)

    /*
    * 문장 (블럭주석)
    *
    */

    // (한줄 주석)




    return 0;
}