#include "DoublyLinkedList.h"
#include "Score.h"
#include "ScoreData.h"

//1. 순차탐색
//순서대로 탐색
//#작동 순서
//탐색할 노드 NULL 확인
//Target Match 되는지 확인
//안되면 다음 -> 찾았으면 return
//끝까지 못 찾았으면 NULL일테니 위에서 거르기
Node* SequntialSearch(Node* Head, double Target)
{
	Node* Current = Head;

	while (Current != NULL) {
		if (Current->Data.score == Target) {
			return Current;
		}
	}

	return NULL;
}

// 2. 전진이동법
// Target 매개변수에 전달된 값을 가진 노드를 찾고 해당 노드를 더블링크드 리스트의 맨앞으로 이동시킨다(헤드노드로 만들다.)
Node* MoveToFront(Node** Head, double Target) {
	Node* Current = (*Head);	// 헤드노드의 주소값을 Current변수에 저장

	while (Current != NULL) {

		if (Current->Data.score == Target) {	// 찾는 값을 가진 노드를 찾는다.
			//if (Current->PrevNode == NULL) {
			if(Current == (*Head)){	// 1. 찾는 값을 가진 노드가 헤드노드인 경우
				return Current;
			}
			else if (Current->NextNode == NULL) {	// 2. 찾는 값을 가진 노드가 꼬리노드인 경우
				// Current노드를 링크에서 제거한다.
				Current->PrevNode->NextNode = Current->NextNode;
				Current->PrevNode = NULL;


				// Current노드를 헤드노드로 만든다.
				Current->NextNode = (*Head);
				(*Head)->PrevNode = Current;

				(*Head) = Current;

				return Current;

			}
			else { // 3. 찾는 값을 가진 노드가 헤드도 꼬리도 아닌 경우
				// Current노드를 링크에서 제거한다.
				Current->PrevNode->NextNode = Current->NextNode;
				Current->NextNode->PrevNode = Current->PrevNode;

				Current->PrevNode = NULL;
				Current->NextNode = NULL;

				// Current노드를 헤드노드로 만든다.
				Current->NextNode = (*Head);
				(*Head)->PrevNode = Current;				

				(*Head) = Current;

				return Current;
			}
		}

		Current = Current->NextNode;
	}

	return NULL;

}



//3. 전위법
//한 칸 앞으로
Node* Transpose(Node** Head, double Target)
{
    Node* Current = (*Head);

    while (Current != NULL)
    {
        // 찾는 값을 가진 노드를 찾은 경우
        if (Current = > Data.Score == Target)
        {
            if (Current == (*Head)) // 1. 찾는 값을 가진 노드가 헤드노드인 경우
            {
                return Current;
            }

            else if {(*Head)->NextNode == Current} // 2. 찾는 값을 가진 노드가 헤드노드 다음인 경우
            {
                // Current노드를 링크에서 제거한다.
                Current->PrevNode->NextNode = Current->NextNode;
                Current->NextNdoe->PrevNode = Current->ProNode;
                Current->PrevNode = NULL;
                Current->NextNode = NULL;

                //Current노들를 헤드노드로 만든다.
                (*Head)->PrevNode = Current;
                Current->NextNode = (*Head);

                (*Head) = Current;
                return Current;
            }
            else if (Currnet->NestNode == NULL) //3. 찾는 값을 가진 노드가 꼬리노드인 경우
            {
                //Current노드들 링크에서 제거한다.
                Current->PrevNode->NextNode = Current->NextNode;

                //Currnet노드를 current의 앞온의 앞쪽으로 보낸다.
                Current->NextNode = Current->PrevNode;
                Current->PrevNode = Current->PrevNode->PrevNode;

                Current->PrevNode->NextNode = Current;
                Current->NextNode->PrevNode = Current;

                return Current;

            }
            else //4. 찾는 값을 가진 노드가 헤드노드, 꼬리노드도, 헤드 다음 노드도 아닌 경우
            {
                // Current 노드를 링크에서 제거한다.
                Current->PrevNode->NextNode = Current->NextNode;
                Current->NextNode->PrevNode = Current->PrevNode;

                //Current노드를 Currnet노드이 앞 노드의 앞쪽으로 보낸다.
                Current->NextNode = Current->PrevNode;
                Current->PrevNode = Current->PrevNode->PrevNode;

                Current->PrevNode->NextNode = Current;
                Current->NextNode->PrevNode = Current;

                return Current;
            }
        }


    }
}


//4. 계수법
//조회수(탐색횟수)에 따른 이동
Node* FrequencyMethod(Node** Head, double Target)
{
    Node* Current = *Head;

    while (Current != Null)
    {
        if (Current->Data.score == Target)
        {
            //찾는 값을 가진 노드를 찾은 경우
            Current->PrevNode++; //빈도수 증가

            if (Current == (*Head)) //1. 찾는 값을 가진 노드가 헤드노드인 경우
            {
                return Current;
            }
            else
            {
                if (Current->PrevNode->Frequency >= Current->Frequency) //앞쪽 노드의 빈도수가 Currentd의 빈도수가 Current의 빈도수보다 크거나 같은 경우
                {
                    return Current;
                }
                else
                {
                    Current->PrevNode->NextNode = Current->NextNode;

                    if (Current->NextNode != NULL)
                    {
                        //Current가 꼬리노드인 경우
                    }
                    else
                    {
                        Current->NextNode->PrevNode = Current->PrevNode;
                    }

                    //Current노드의 삽입 위치를 찾는다.
                    Node* FindNode = Current;

                    Current = (*Head);

                    //FindNode의 Frequency보다 작은 노드를 찾는다.
                    while (Current->Frequency >= FindNode->Frequency)
                    {
                        Current = Current->NextNode;
                    }

                    //Current의 빈도수(Frequency)보다 헤드노드의 빈도수가 작은 경우
                    if (Current == (*Head))
                    {
                        //Current노드가 헤드노드인 경우
                        FindNode->NextNode = (*Head);
                        FindNode->PrevNode = NULL;
                        (*Head)->PrevNode = FindNode;
                        (*Head) = FindNode;
                    }
                    else
                    {
                        //Current의 빈도수가 FindNode보다 작은 경우
                        FindNode->NextNode = Current;
                        FindNode->PrevNode = Current->PrevNode;
                        Current->PrevNode->NextNode = FindNode;
                        Current->PrevNode = FindNode;
                    }
                    return FindNode;
                }
            }
        }

        Current = Current->NextNode;
    }

    return NULL;
}



int main( void )
{
    int   i       = 0;
    int   Count   = 0;
    Node* List    = NULL;
    Node* NewNode = NULL;
    Node* Current = NULL;

    double InputValue = 0.0;	// 찾는 값(lf)을 저장하는 변수

    int Length = sizeof DataSet / sizeof DataSet[0];
    /*  노드 30,000개 추가 */
    for ( i = 0; i<Length; i++ )
    {
        NewNode = DLL_CreateNode(DataSet[i]);
        DLL_AppendNode( &List, NewNode );
    }

    //Current = DLL_CreateNode(8000);     // 8000값을 현재 노드로 만든다.
    //DLL_InsertNewHead(&List, Current);  //헤드 노드를 바꾼다.


    while (1) {
        printf("\n찾는 score값을 입력하세요: ");
        scanf_s("%lf", &InputValue);

        if (InputValue <= 0.0) {
            printf("찾는 작업을 중단하고 프로그램을 종료합니다.\n");
            break;
        }

        Node* targetNode = MoveToFront(&List, InputValue);

        if (targetNode != NULL) {	//찾는 Score값을 가진 노드를 찾은 경우
            printf("MATCH!!! searchValue: number:%d, score: %lf, Frequency: %d\n", targetNode->Data.number, targetNode->Data.score, targetNode->Frequency);
        }
        else {	// 찾는 score값을 가진 노드를 찾지 못함 (값이 없는 경우)
            printf("찾는 값을 가진 노드가 없음!!!\n");
        }

        // 앞에 10개
        for (int i = 0; i < 10; i++) {
            Current = DLL_GetNodeAt(List, i);
            printf("DataSet[%d] number:%d, score: %.4lf, Frequency: %d\n", i, Current->Data.number, Current->Data.score, Current->Frequency);
        }

        printf("===============================================================================\n");

        // 뒤에 10개
        for (int i = Length - 10; i < Length; i++) {
            Current = DLL_GetNodeAt(List, i);
            printf("DataSet[%d] number:%d, score: %.4lf, Frequency: %d\n", i, Current->Data.number, Current->Data.score, Current->Frequency);
        }

    }



    /*  모든 노드를 메모리에서 제거     */
    printf( "\nDestroying List...\n" );

    Count = DLL_GetNodeCount(List);

    for ( i = 0; i<Count; i++ )
    {
        Current = DLL_GetNodeAt( List, 0 );

        if ( Current != NULL ) 
        {
            DLL_RemoveNode( &List, Current );
            DLL_DestroyNode( Current );
        }
    }

    return 0;
}