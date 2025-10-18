#include <iostream>
#include <string>

using namespace std;

// 클래스를 만들때 반드시 생성자 필요한 경우가 있습니다.
class Student {
private:
    string _name;
    int _grade;
    int _classNum;

    // 클래스안에 상수형 멤버, 참조형 멤버가 있는 경우에는
    // 반드시 생성자를 만들어야 합니다.

    const int MAXSTUDENTCOUNT;   // 전체 학생수 (상수형 멤버변수)
    int& _specialClassNum;   // 특활반  (참조형 멤버변수)

public:

    Student(string name, int grade, int classNum, int MAXStudent, int& special)
        : MAXSTUDENTCOUNT(MAXStudent),_specialClassNum(special)
    {
        _name = name;
        _grade = grade;
        _classNum = classNum;
        //MAXSTUDENTCOUNT = MAXStudent;
        //_specialClassNum = special;
    }

    void Info() {
        cout << "이름: " << _name << endl;
        cout << "학년: " << _grade << endl;
        cout << "반: " << _classNum << endl;
        cout << "총학생수: " << MAXSTUDENTCOUNT << endl;
        cout << "특활반: " << _specialClassNum << endl;
    }
};


int main() {

    int specialStudentNum = 11;
    Student st("Monster", 3, 5, 200, specialStudentNum);




    return 0;
}