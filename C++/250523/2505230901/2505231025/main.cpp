#include <iostream>
#include <math.h>


using namespace std;

class Point
{
private:
	int _x, _y;

public:
	Point(int x, int y)
		:_x(x), _y(y) { }

	int GetX()
	{
		return _x;
	}

	int GetY()
	{
		return _y;
	}

	void Info()
	{
		cout << " x : " << _x << ", y : " << _y << endl;
	}
};


class Line
{
private:
	Point _pt1, _pt2;

public:
	Line(int pt1x, int pt1y, int pt2x, int pt2y)
		:_pt1(pt1x,pt1y), _pt2(pt2x,pt2y) { }

	Line(Point pt1, Point pt2)
		:_pt1(pt1), _pt2(pt2) { }

	float GetLength()
	{
		int XBase = _pt2.GetX() - _pt1.GetX();
		int height = _pt2.GetY() - _pt1.GetY();

		return sqrt(pow(XBase, 2) + pow(height, 2));
	}
};

// 삼각형클래스(직각삼각형)
// 사각형클래스(직사각형)
// 원 클래스


// 각각의 도형 클래스를 만들고 도형의 면적을 출력해보세요.
class Triangle 
{
	//밑변 * 높이 / 2
private:
	Point _pt1, _pt2, _pt3;

public:
	Triangle(int pt1x, int pt1y, int pt2x, int pt2y, int pt3x, int pt3y)
		:_pt1(pt1x,pt1y), _pt2(pt2x,pt2y), _pt3(pt3x,pt3y) { }

	Triangle(Point pt1, Point pt2, Point pt3)
		:_pt1(pt1),_pt2(pt2),_pt3(pt3) { }

	float GetArea()
	{
		int Xbase = _pt2.GetX() - _pt1.GetX();
		int height = _pt3.GetY() - _pt2.GetY();

		return (Xbase * height) / 2;
	}

};

class Rectangle 
{
private:
	Point _pt1, _pt2;

public:
	Rectangle(int pt1x, int pt1y, int pt2x, int pt2y)
		:_pt1(pt1x, pt1y), _pt2(pt2x, pt2y) {}

	Rectangle(Point pt1, Point pt2)
		:_pt1(pt1), _pt2(pt2) {}

	float GetArea()
	{
		int Xbase = _pt2.GetX() - _pt1.GetX();
		int height = _pt2.GetY() - _pt1.GetY();

		return Xbase * height;
	}
};

class Cycle 
{
private:
	Point _pt1, _pt2;

public:
	Cycle(int pt1x, int pt1y, int pt2x, int pt2y)
		:_pt1(pt1x, pt1y), _pt2(pt2x, pt2y) {}

	Cycle(Point pt1, Point pt2)
		:_pt1(pt1), _pt2(pt2) {}

	float GetArea()
	{
		int XBase = _pt2.GetX() - _pt1.GetX();
		int height = _pt2.GetY() - _pt1.GetY();

		int radius = sqrt(pow(XBase, 2) + pow(height, 2));

		return 3.14 * radius * radius;
	}
};


int main()
{
	Line line(0, 0, 4, 4);

	cout << "line length = " << line.GetLength() << endl;


	Triangle triangle(0, 0, 4, 4, 5, 5);

	cout << "Triangle Area = " << triangle.GetArea() << endl;

	Rectangle rectangle(0, 0, 10, 5);

	cout << "Rectangle Area = " << rectangle.GetArea() << endl;

	Cycle cycle(0, 0, 4, 4);

	cout << "Cycle Area = " << cycle.GetArea() << endl;

	return 0;
}