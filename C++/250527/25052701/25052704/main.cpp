#include <iostream>
#include <string>

using namespace std;

class Computer 
{
public:
	string _search;
	string _downLoad;

public:

	Computer(string search, string downLoad)
		:_search(search),_downLoad(downLoad) {}

	void ShowInfo()
	{
		cout << "Search : " << _search << endl;
		cout << "DownLoad : " << _downLoad << endl;
	}

	void Searching()
	{
		cout << _search << "을 검색중입니다." << endl;
	}

	void StartDownLoad()
	{
		cout << _downLoad << "다운로드중" << endl;
	}

	void ReSearching(string search)
	{
		cout << search << "을 검색합니다." << endl;
		_search = search;
	}
};

class Phone 
{
public:
	string _call;
	string _text;

public:
	Phone(string call, string text)
		:_call(call),_text(text) { }

	void ShowInfo()
	{
		cout << "Call Number : " << _call << endl;
		cout << "Text Message : " << _text << endl;
	}

	void Calling()
	{
		cout << _call << "번호로 전화중" << endl;
	}

	void SendText()
	{
		cout << _text << "문자 전송중" << endl;
	}

	void TextFix(string text)
	{
		cout << text << " 문자 수정" << endl;
		_text = text;
	}
};


class SmartPhone : public Computer, public Phone 
{
public:
	SmartPhone(string search, string downLoad, string call, string text)
		:Computer(search,downLoad),Phone(call,text) { }

	//void ShowInfo()
	//{
	//	Computer::ShowInfo();
	//	cout << endl;
	//	Phone::ShowInfo();
	//}
};

// Computer, Phone 클래스를 만들고 다중상속을 해서 SmartPhone 클래스만들고
// SmartPhone 객체 만든후에 작동시켜 보세요...
//searchs는 search함수 , download는 download 함수로 직접 넣어보기

int main() 
{
	SmartPhone smartPhone("프로그래밍 강의", "강의 영상 다운로드","01012345678", "안녕하세요");

	//smartPhone.ShowInfo();

	cout << endl;

	smartPhone.ReSearching("C++ 초보자 강의");
	smartPhone.TextFix("죄송합니다 잘못보냈습니다.");


	cout << endl;

	//smartPhone.ShowInfo();


	return 0;
}