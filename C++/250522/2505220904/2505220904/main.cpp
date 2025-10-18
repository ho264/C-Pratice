#include <iostream>
#include "Math.h"

using namespace std;

//class Math
//{
//public:
//	float add(float a, float b)
//	{
//		return a + b;
//	}
//
//	float sub(float a, float b)
//	{
//		return a - b;
//	}
//
//	float mul(float a, float b)
//	{
//		return a * b;
//	}
//};


// 기능의 확정적인 면에서의 상속
class ExtMath : public Math
{
public:
	float div(float a, float b)
	{
		return a / b;
	}

	/*float per(float a, float b)
	{
		return (a / b) / 100;
	}*/
};



int main()
{
	float a = 30.4f;
	float b = 12.56f;

	cout << "Math" << endl;
	Math math;

	cout << a << " + " << b << " = " << math.add(a, b) << endl;
	cout << a << " - " << b << " = " << math.sub(a, b) << endl;
	cout << a << " x " << b << " = " << math.mul(a, b) << endl;

	cout << endl;

	cout << "ExtMath" << endl;

	ExtMath extmath;

	cout << a << " + " << b << " = " << extmath.add(a, b) << endl;
	cout << a << " - " << b << " = " << extmath.sub(a, b) << endl;
	cout << a << " x " << b << " = " << extmath.mul(a, b) << endl;

	cout << a << " / " << b << " = " << extmath.div(a, b) << endl;

	//cout << "(" << a << " / " << b << ")" << " / 100 = " << extmath.per(a, b) << endl;




	return 0;
}