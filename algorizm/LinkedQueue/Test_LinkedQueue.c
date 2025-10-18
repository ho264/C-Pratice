#include "LinkedQueue.h"

int main( void )
{
    Node* Popped;
    LinkedQueue* Queue;

	char data[100];
	int priority = 0;


    LQ_CreateQueue(&Queue );

	while (1) {
		printf("큐에 저장할 데이터를 입력하세요 (priority data) 순으로, exit: (-1 data) : ");
		scanf_s("%d %s", &priority, data, sizeof(data));
		
		if (priority == -1) break; // 우선순위가 -1이면 종료


		// 우선순위큐에 입력된 값을 저장
		LQ_Enqueue(Queue, LQ_CreateNode(data, priority));



		// 입력데이타 출력
		printf("\n입력데이타 출력\n");

		Node* Current = Queue->Front;

		while (Current != NULL) {
			printf("Current->Priority: %d, Data: %s\n", Current->Priority, Current->Data);

			Current = Current->NextNode;
		}


	}   


    printf("Queue Size : %d\n", Queue->Count);

    while ( LQ_IsEmpty( Queue ) == 0 )
    {
        Popped = LQ_Dequeue( Queue );

        printf( "Dequeue: %s \n", Popped->Data );

        LQ_DestroyNode( Popped );
    }

    LQ_DestroyQueue( Queue );

    return 0;
}
