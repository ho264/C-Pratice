#include <iostream>
#include <string>

using namespace std;

// 포함


class Heart
{
private:
	float _purseRate;

public:
	Heart(float purseRate)
		:_purseRate(purseRate)
	{
		cout << "Heart 생성자" << endl;
	}

	~Heart()
	{
		cout << "Heart 소멸자" << endl;
	}

	void Check()
	{
		cout << "심장이" << _purseRate << "(min)로 뛰고 있습니다." << endl;
	}
};


class Watch
{
private:
	string _color;

public:
	Watch(string color)
		:_color(color)
	{
		cout << "Watch 생성자" << endl;
	}

	~Watch()
	{
		cout << "Watch 소멸자" << endl;
	}

	string GetColor()
	{
		return _color;
	}

	void ShowTime()
	{
		cout << _color << "시계의 현재 시간은 12:00 입니다." << endl;
	}
};


class Human
{
private:
	string _name;
	Heart _heart; // Compositon (포함), 강한 결합, 생명주기 같이하는 경우
	//Watch& _refWatch; // Agreggation (참조), 약한 결합, 생명주기 같이 하는 않는 경우
	Watch* _pWatch;
	
public:
	Human(string name, float purseRate, Watch* pWatch)//Watch& refWatch)
		:_name(name), _heart(purseRate), _pWatch(pWatch) //_refWatch(refWatch)
	{
		cout << _name << "Human 생성자" << endl;
	}

	~Human()
	{
		cout << _name << "HUman 생성자" << endl;
	}

	void DisplayTime()
	{
		cout << _name << "_";
		//_refWatch.ShowTime();
		_pWatch->ShowTime();
	}

	void ChageWathcvh(Watch* pWatch)
	{
		cout << _pWatch->GetColor() << "시계를" << pWatch->GetColor() << "시게를 바꿔참" << endl;

	}

	void CheckHealth()
	{
		cout << _name << "_";
		_heart.Check();
	}
};

int main()
{
	Watch redWatch("빨간색");
	Watch blackWatch("검정색");

	cout << "---------------------- 프로그램 시작 ---------------------" << endl;
	{
		//Human human("human", 70.0f, redWatch);
		Human human("human", 70.0f, &redWatch);

		human.CheckHealth();

		human.DisplayTime();

		human.ChageWathcvh(&blackWatch);

		human.DisplayTime();

	}

	cout << "--------------------- 프로그램 종료  --------------------- " << endl;


	return 0;

}