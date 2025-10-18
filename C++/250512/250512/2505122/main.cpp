#include <iostream>

using namespace std;

// 반복문
// 특정한 명령을 반복적으로 실행할때 사용
// for, while, do-while(사용빈도 낮음)
// 


int main() {

    // for(초기식; 조건식; 증감식){
    //      반복할 명령어들;
    // }
    // for문은 반복횟수를 아는 경우에 사용하기 좋은 구조입니다.

    for (int i = 0; i < 10; i += 2) {
        printf("i = %d\n", i);
    }

    printf("\n이중 for문\n");
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            printf("i = %d, j = %d\n", i, j);
        }
    }

    int loopCount = 0;

    printf("\nwhile문\n");
    printf("정수값을 입력하세요: ");
    scanf_s("%d", &loopCount);

    // while(조건식){
    //   반복할 명령어들;
    // }
    // 반복횟수는 모르겠지만 while문의 조건식 부분이
    // 참인경우에는 얼마든지 반복 실행해도 되는 경우

    while (loopCount > 0) {
        loopCount -= 10;

        printf("loopCount = %d\n", loopCount);
    }


    printf("\ndo-while\n");
    printf("정수값을 입력하세요:");
    scanf_s("%d", &loopCount);

    do {

        loopCount -= 10;

        printf("loopCount = %d\n", loopCount);

    } while (loopCount > 0);


    return 0;
}