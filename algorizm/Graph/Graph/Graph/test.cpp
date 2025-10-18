#include <stdio.h>
#include <stdlib.h>

// 동적으로 2차원배열을 만드는 함수
int** CreateMatrix(int column, int row) {
    int** ppMatrix = (int**)malloc(sizeof(int*) * column);


    for (int i = 0; i < column; i++) {
        ppMatrix[i] = (int*)malloc(sizeof(int) * row);
    }

    // 동적 이차원 배열 초기화
    for (int i = 0; i < column; i++) {
        for (int j = 0; j < row; j++) {
            ppMatrix[i][j] = 0;
        }
    }

    return ppMatrix;
}

// 동적으로 이차원배열 반환처리
void RemoveMatrix(int** ppMatrix, int column) {
    for (int i = 0; i < column; i++) {
        free(ppMatrix[i]);
    }

    free(ppMatrix);
}

// 간석추가
void AddEdge(int** ppMatrix, int fromVertex, int targetVertex) {
    ppMatrix[fromVertex - 1][targetVertex - 1] = 1;
    ppMatrix[targetVertex - 1][fromVertex - 1] = 1;
}



// 그래프 출력 함수
void PrintMatrix(int** ppMatrix, int column, int row) {
    for (int i = 0; i < column; i++) {
        for (int j = 0; j < row; j++) {
            printf("%d ", ppMatrix[i][j]);
        }
        printf("\n");
    }
}



int main()
{
    // 인접 행렬방식으로 Graph를 입력한 후에
    // graph의 정점과 간선정보를 출력해보세요.
    // 인접리스트로 전행한 그래프의 정점과 간석정보를 기준으로 작업하세요.

    // 동적 이차원 배열 생성
    int** ppMatrix = CreateMatrix(5, 5);

    // 간석 정보 기록
    // AddEdge
    AddEdge(ppMatrix, 1, 2);
    AddEdge(ppMatrix, 1, 3);
    AddEdge(ppMatrix, 1, 4);
    AddEdge(ppMatrix, 1, 5);

    AddEdge(ppMatrix, 2, 1);
    AddEdge(ppMatrix, 2, 3);
    AddEdge(ppMatrix, 2, 5);

    AddEdge(ppMatrix, 3, 1);
    AddEdge(ppMatrix, 3, 2);

    AddEdge(ppMatrix, 4, 1);
    AddEdge(ppMatrix, 4, 5);

    AddEdge(ppMatrix, 5, 1);
    AddEdge(ppMatrix, 5, 2);
    AddEdge(ppMatrix, 5, 4);



    // 기록된 간선 정보 출력
    PrintMatrix(ppMatrix, 5, 5);





    // 동적 이차원 배열 반환처리
    RemoveMatrix(ppMatrix, 5);




    return 0;
}


//2방식으로 표현되게

