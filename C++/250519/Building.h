#pragma once
#include <string>
#include <iostream>

class Building {
private:
	std::string _name;
	float _area;
	int _maxFloor;

public:
	Building(std::string name, float area, int maxFloor);

	std::string GetName();

	float GetArea();

	int GetMaxFloor();

	void CheckFloor(int floor);

	inline void CheckAllFloor();	// 인라인함수 요청
};

// 인라인 함수로 만들려고 하는 멤버함수의 구현부는 
// 헤더파일과 같이 있어야 합니다.
void Building::CheckAllFloor() {
	std::cout << std::endl;
	std::cout << "빌딩의 모든 시스템을 체크합니다." << std::endl;

	for (int i = 0; i < _maxFloor; i++) {
		CheckFloor(i);
	}
}