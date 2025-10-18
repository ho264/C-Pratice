#include <iostream>
#include <string>

using namespace std;

// 손흥민

// 동사무소
// 주민등록번호, 나이, 주소, 이름, 성별
// 
// 축구게임.

// 
// 주민등록번호, 나이, 주소, 이름, 성별
// DataType화
// class 키워드로 묶음 <= 캡슐화

// 캡슐화는 클래스 키워드로 Data를 묶는것
// class 클래스명{
//       Data;
// };

// 캡슐화 => 클래스형 DataType Son을 만듦.

// 캡슐화의 기본 정책은 정보은닉
// 정보은닉은 캡슐화한 데이타를 외부 절대 보여주지 않겠다는 의미입니다.
// 클래스안에 멤버에 대한 접근을 제어할때 사용하는 것을
// 접근 제어자라고 합니다.

// private (기본) : 클래스 내부의 멤버에 접근하는 철저하게 막겠다.
// protected :자식에게는 접근 허용, 외부에서 접근 불허
// public: 외부에 공개

// 멤버변수를 외부에서 바로 접근하는 것을 허용하지 말라고 합니다.(권고사항)
// 멥버함수를 통해서 접근하도록 해라.
// 멤버변수의 값을 접근할때 사용하는 함수를 set/get 함수라고 합니다.
// 값을 변경하는 함수를 Set함수
// 값을 외부로 전달하는 함수를 Get 함수


class Son
{
private:
	string juminNum; //맴버변수
	int age;
	string name;
	bool sungbyul; //true: 여자, false: 남자
	string address;

public:
	string GetJuminNum()
	{
		//맴버함수
		return juminNum;
	}

	void SetJuminNum(string value)
	{
		juminNum = value;
	}

	int GetAge()
	{
		return age;
	}

	// 멤버변수를 Set/Get함수를 사용해서 접근하는 경우
   // 디버깅 작업이 용이 합니다. 값이 잘못 들어오는 경우 
   // 값을 잘못 입력한 부분을 찾가 쉽습니다.
   // 저장하는 값의 유효성검사, 무결성(정확성, 일관성, 유효성)검사를 넣어서
   // 잘못 들어오는 데이타를 보정할 수 있습니다.

	void SetAge(int value)
	{
		if (value < 0)
		{
			age = 0;
		}
		else if (value > 200)
		{
			age = 200;
		}
		else
		{
			age = value;
		}
	}

	string GetName()
	{
		return name;
	}

	void SetName(string value) {
		name = value;
	}

	bool GetSungByul() {
		return sungbyul;
	}

	void SetSungByul(bool value) {
		sungbyul = value;
	}

	string GetAddress() {
		return address;
	}

	void SetAddress(string value) {
		address = value;
	}

};

// 함수를 명령어를 묶어서 하나의 단위로 만들때 사용.

/*
returnType 함수명(매개변수) {
   명령어들;

}

returnType : 함수의 명령어들을 처리하고 결과값으로 어떤 DataType을 전달할 것인지.
		  리턴 타입이 있는 경우에는 return문이 있어야합니다.
			return문은 처리한 결과값을 함수로 외부로 전달하는 역활을 합니다.
			return type이 없는 경우에는 void라고 지정하면 됩니다.
*/

int add(int a, int b) {
	int sum = 0;
	sum = a + b;

	return sum;
}




int main() {
	Son a; // 클래스형 DataType으로 만든 변수를 객체(object)



	a.SetJuminNum("1111111111");
	a.SetAge(37);
	a.SetName("손흥민");
	a.SetSungByul(false);
	a.SetAddress("런던");

	cout << "주민번호: " << a.GetJuminNum() << endl;
	cout << "나이: " << a.GetAge() << endl;
	cout << "이름: " << a.GetName() << endl;
	cout << "성별: " << a.GetSungByul() << endl;
	cout << "주소: " << a.GetAddress() << endl;

	a.SetAge(400);





	return 0;
}