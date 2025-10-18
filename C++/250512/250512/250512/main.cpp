#include <iostream>

using namespace std;

//switch-case 문 (선택문)
// 정수값의 변화에따라서 분기 처리할때.

// 0:TV On, 1: TV Off, 2: Volume Up, 3: Volume Down
// 4: Channel Up, 5: Channel Down

// 열거형
enum ControlNum {
	TVON,
	TVOFF,
	VOLUMEUP,
	VOLUMEDOWN,
	CHANNELUP,
	CHANNELDOWN
};

int main()
{
	int buttonNum = 0; //버튼 번호 입력

	printf("컨트롤 번호를 입력하세요: ");
	scanf_s("%d", &buttonNum);

	switch (buttonNum)
	{
		case TVON:
			cout << "TVON" << endl;
			break;
		case TVOFF:
			cout << "TVOFF" << endl;
			break;

		case VOLUMEUP:
			cout << "VOLUMEUP" << endl;
			break;

		case VOLUMEDOWN:
			cout << "VOLUMEDOWN" << endl;
			break;

		case CHANNELUP:
			cout << "CHANNELUP" << endl;
			break;

		case CHANNELDOWN:
			cout << "CHANNELDOWN" << endl;
			break;

		default: // 생략가능
			cout << "WRONG NUMBER" << endl;
			break;
	}

	if (buttonNum == TVON) {

	}
	else if (buttonNum == TVOFF) {

	}
	else if (buttonNum == VOLUMEUP) {

	}


	return 0;

}