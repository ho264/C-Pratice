#define _CRT_SECURE_NO_WARNINGS
#include "LinkedQueue.h"

void LQ_CreateQueue(LinkedQueue** Queue)
{
    //  큐를 자유 저장소에 생성 
    (*Queue) = (LinkedQueue*)malloc(sizeof(LinkedQueue));
    (*Queue)->Front = NULL;
    (*Queue)->Rear = NULL;
    (*Queue)->Count = 0;
}

void LQ_DestroyQueue(LinkedQueue* Queue)
{
    while (!LQ_IsEmpty(Queue))
    {
        Node* Popped = LQ_Dequeue(Queue);
        LQ_DestroyNode(Popped);
    }

    //  큐를 자유 저장소에서 할당 해제 
    free(Queue);
}

Node* LQ_CreateNode(char* NewData, int Priority)
{
    Node* NewNode = (Node*)malloc(sizeof(Node));
    NewNode->Data = (char*)malloc(strlen(NewData) + 1);

    strcpy(NewNode->Data, NewData);  //  데이터를 저장한다. 

    NewNode->NextNode = NULL; //  다음 노드에 대한 포인터는 NULL로 초기화한다. 
    NewNode->Priority = Priority;  // 우선 순위값을 저장

    return NewNode;//  노드의 주소를 반환한다. 
}

void  LQ_DestroyNode(Node* _Node)
{
    free(_Node->Data);
    free(_Node);
}

void LQ_Enqueue(LinkedQueue* Queue, Node* NewNode)
{
    if (Queue->Front == NULL) //1. Queue에 값이 없는 경우
    {
        Queue->Front = NewNode;
        Queue->Rear = NewNode;
    }
    else // 2. Queue에 저장된 값이 있는 경우
    {
        // 2-1. 저장된 노드들중에 꼬리노드에 꼬리노드의 우선순위와 NewNode의 우선순위를 비교
        if (Queue->Rear->Priority >= NewNode->Priority)
        {
            //현재의 꼬리노드보다 NewNode의 우선순위가 작거나 같은 경우: Rear뒤에 NewNode Append한다.
            Queue->Rear->NextNode = NewNode; //현재의 꼬리노드 다음 노드로 NewNode를 추가
            Queue->Rear = NewNode; //NewNode를 꼬리노드로 만든다.
            NewNode->NextNode = NULL;
        }
        else
        {
            //2-2. 꼬리노드봐다 NewNode의 우선순위가 큰 경우
            // 헤드노드에서 부터 꼬리노드 방향으로 우선순위(Pritoriy)를 비교하여 삽입위치를 찾는다.

            Node* Current = Queue->Front;  //Current 변수에 헤드노드의 주소값을 저장
            Node* Prev = NULL;

            while (Current != NULL)
            {
                //Current의 우선순위가 NewNode의 우선순위 보다 작은 경우
                if (Current->Priority < NewNode->Priority)
                {
                    if (Current == Queue->Front)
                    {
                        //Current가 헤드노드인 경우 -> NewNode를 헤드노드로 만든다.
                        NewNode->NextNode = Queue->Front; //NewNode 다움에 현재의 헤드노드를 연결
                        Queue->Front = NewNode; // NewNode를 헤드노드로 만든다.
                    }
                    else
                    {
                        //Current가 헤드노드가 아닌경우=>NewNode를 Current노드 앞쪽에 배치한다.
                        //Current와 Current 앞쪽노드 사이에 삽입
                        NewNode->NextNode = Prev->NextNode;
                    }

                    break;
                }

                Prev = Current;
                Current = Current->NextNode;
            }
        }
    }

    //if (Queue->Front == NULL) //1. Queue에 값이 없는 경우
    //{
    //    Queue->Front = NewNode;
    //    Queue->Rear = NewNode;
    //}
    //else if (Queue->Front->Priority < NewNode->Priority) 
    //{
    //    NewNode->NextNode = Queue->Front;
    //    Queue->Front = NewNode;
    //}
    //else
    //{
    //    Node* Current = Queue->Front;

    //    while (Current->NextNode != NULL && Current->NextNode->Priority >= NewNode->Priority) {

    //        Current = Current->NextNode;
    //    }
    //    NewNode->NextNode = Current->NextNode;
    //    Current->NextNode = NewNode;

    //    if (NewNode->NextNode == NULL) {
    //        Queue->Rear = NewNode;
    //    }
    //}

    Queue->Count++;
}

Node* LQ_Dequeue(LinkedQueue* Queue)
{
    //  LQ_Dequeue() 함수가 반환할 최상위 노드 
    Node* Front = Queue->Front;

    if (Queue->Front->NextNode == NULL)
    {
        Queue->Front = NULL;
        Queue->Rear = NULL;
    }
    else
    {
        Queue->Front = Queue->Front->NextNode;
    }

    Queue->Count--;

    return Front;
}

int LQ_IsEmpty(LinkedQueue* Queue)
{
    return (Queue->Front == NULL);
}