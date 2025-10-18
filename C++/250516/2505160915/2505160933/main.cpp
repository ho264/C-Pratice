#include <iostream>

using namespace std;

//실습
//집에 있는 전자제품 3종류의 클래스를 각각 만들고
// 각 클래스 타입의 객체 생성한 후에 객체에 값을 저장하고
// 객체의 값을 출력해보세요.

class Television
{
private:
	string _date;
	string _blendName;
	int _inchi;
	float _price;

public:
	Television(string Date, string BlendName, int Inchi, float Price)
		:_date(Date), _blendName(BlendName), _inchi(Inchi), _price(Price)
	{

	}

	void print()
	{
		cout << "텔레비전" << endl;
		cout << "구매날짜 : " << _date << endl;
		cout << "브렌드명 : " << _blendName << endl;
		cout << "인치 : " << _inchi << endl;
		cout << "가격 : " << _price << endl;
	}
};

class Computer
{
private:
	string _date;
	string _blendName;
	string _graphicCard;
	int _power;
	float _price;

public:
	Computer(string Date, string BlendName, string GraohicCard, int Power, float Price)
		:_date(Date),_blendName(BlendName),_graphicCard(GraohicCard),_power(Power),_price(Price)
	{

	}

	void print()
	{
		cout << "컴퓨터" << endl;
		cout << "구매날짜 : " << _date << endl;
		cout << "브렌드명 : " << _blendName << endl;
		cout << "그래픽카드 : " << _graphicCard << endl;
		cout << "파워 : " << _power << endl;
		cout << "가격 : " << _price << endl;
	}
};

class Refrigerator
{
private:
	string _date;
	string _blendName;
	int _temp;
	int _weight;
	float _price;

public:
	Refrigerator(string Date, string BlendName, int Temp, int Weight, float Price)
		:_date(Date), _blendName(BlendName),_temp(Temp),_weight(Weight),_price(Price)
	{

	}

	void print()
	{
		cout << "냉장고" << endl;
		cout << "구매날짜 : " << _date << endl;
		cout << "브렌드명 : " << _blendName << endl;
		cout << "온드 : " << _temp << endl;
		cout << "무게 : " << _weight << endl;
		cout << "가격 : " << _price << endl;
	}
};


int main()
{
	string tDate = "24.05.06";
	string tBlendName = "Samsung";
	int tInchi = 40;
	float tPrice = 42.8f;

	string cDate = "25.01.13";
	string cBlendName = "Lenover";
	string cGraphicCard = "Geforce3090";
	int cPower = 700;
	float cPrice = 152.3f;

	string rDate = "19.02.20";
	string rBlendName = "LG";
	int rTemp = 5.0;
	int rWeight = 119;
	float rPrice = 125.0f;

	Television TV(tDate, tBlendName, tInchi, tPrice);
	Computer CP(cDate, cBlendName, cGraphicCard, cPower, cPrice);
	Refrigerator RF(rDate, rBlendName, rTemp, rWeight, rPrice);

	TV.print();
	cout << endl;
	CP.print();
	cout << endl;
	RF.print();


	return 0;
}