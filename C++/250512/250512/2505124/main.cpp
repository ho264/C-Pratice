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

class Son {
public:
	string juminNum;
	int age;
	string name;
	bool sungbyul;   // true: 여자, false: 남자
	string address;
};




int main() {
	Son a;

	a.juminNum = "1111111111";
	a.age = 37;
	a.name = "손흥민";
	a.sungbyul = false;
	a.address = "런던";

	cout << "주민번호: " << a.juminNum << endl;
	cout << "나이: " << a.age << endl;
	cout << "이름: " << a.name << endl;
	cout << "성별: " << a.sungbyul << endl;
	cout << "주소: " << a.address << endl;


	return 0;
}