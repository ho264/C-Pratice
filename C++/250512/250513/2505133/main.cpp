#include <iostream>

using namespace std;

class SoccerSon 
{
private:
	string name;
	string team;
	int speed;
	int kickPower;
	int technic;
public:
	string GetName()
	{
		return name;
	}
	void SetName(string value)
	{
		name = value;
	}
	string GetTeam()
	{
		return team;
	}
	void SetTeam(string value)
	{
		team = value;
	}
	int GetSpeed()
	{
		return speed;
	}
	void SetSpeed(int value)
	{
		speed = value;
	}
	int GetKickPower()
	{
		return kickPower;
	}
	void SetKickPower(int value)
	{
		kickPower = value;
	}
	int GetTechnic()
	{
		return technic;
	}
	void SetTechnic(int value)
	{
		technic = value;
	}
};


int main() {
	// 손흥민을 축구게임에서 필요한 데이타를 뽑으시고
	// 캡슐화해서 클래스형 데이타 타입을 만들고
	// 객체를 만들고 값을 저장한 후에 
	// 객체에 저장된 값을 출력해보세요..

	SoccerSon son;

	son.SetName("손흥민");
	son.SetTeam("토트넘");
	son.SetSpeed(130);
	son.SetKickPower(125);
	son.SetTechnic(132);

	cout << "이름: " << son.GetName() << endl;
	cout << "팀: " << son.GetTeam() << endl;
	cout << "속도: " << son.GetSpeed() << endl;
	cout << "킥력: " << son.GetKickPower() << endl;
	cout << "기술: " << son.GetTechnic() << endl;


	return 0;
}