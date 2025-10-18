#include <iostream>

using namespace std;

// UpCasting , DownCasting

class Parent
{
public:
	int _pvalue;

public:
	Parent()
		:_pvalue(0) { }

	Parent(int pvalue)
		:_pvalue(pvalue) { }

	void ShowInfo()
	{
		cout << "Parent::pvalue = " << _pvalue << endl;
	}
};

class Child : public Parent
{
public:
	int _cvalue;

public:
	Child()
		:Parent(0), _cvalue(0) { }

	Child(int pvalue, int cvalue)
		:Parent(pvalue), _cvalue(cvalue) { }

	void ShowInfo()
	{
		cout << "Child::Parent::_pvalue = " << _pvalue << endl;
		cout << "Child::cvalue = " << _cvalue << endl;
	}
};

int main()
{
	Parent parent(5);

	Child child(10, 20);

	parent.ShowInfo();
	cout << endl;
	parent = child;


	parent.ShowInfo();

	//child = parent;

	// 상속관계에 있는 DataType 간에는
	//부모의 객체에 자식의 객체를 대입할수 있습니다.
	//부모의 객체에 자식의 객체가 대입되는 과정중에
	//자식 객체의 정보가 유실이 되는 문제가 발생을 합니다.
	//객체간에 대입은 참조타입이나 포이터 타입을 사용합니다.
	//부모의 참조타입이나 포인터 타입에 자식의 객체를 대입하는 것을 UpCasting(엡캐스트)

	cout << endl;
	cout << "UP Casting" << endl;
	cout << "참조타입으로 전달" << endl;
	Parent& refp = child; // 업캐스팅

	//자식개체를 부모의 참조 타입으로 받는 경우
	//부모의 타입 참조 변수로 자식개체의 부모의 영역만 접근이 가능합니다.

	refp.ShowInfo();

	Child& refc = (Child&)refp; //DownCasting(다운캐스팅) , 이런 경우에 DownCasting은 허용이 됩니다
	
	refc.ShowInfo();  //Child의 ShowInfo함수 호출

	// child 를 부모로 돌렸다가 다시 child로 돌리는 경우 DownCasting 가능

	cout << endl;
	cout << "포인터 타입으로 전달" << endl;

	Parent* pparent = &child; // &child - child의 주소값

	pparent->ShowInfo();  //pparent 변수가 Parent* 타입이여서 Parent 영역의 ShowInfo 함수가 호출됩니다. 업캐스팅

	Child* pchild = (Child*)pparent; // 다운캐스팅

	pchild->ShowInfo(); // Child영역의 ShowInfo() 함수가 호출..


	return 0;
}