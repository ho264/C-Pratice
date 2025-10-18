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
        : MAXSTUDENTCOUNT(MAXStudent), _specialClassNum(special)
    {

        // 생성자의 중괄호 블럭안에서 초기화한다는 것은
        // 객체의 메모리 할당이 끝나고 대입연산을 통해서
        // 멤버변수의 값을 초기화 하는 것입니다.
        // 상수형 멤버나 참조형변수는 메모리가 할당됨과 동시에 값을 초기화 되어야 합니다.
        // 생성자의 중괄호 블럭 안에서 코드를 초기화 할 수가 없습니다.
        // 상수형멤버나 참조형 멤버는 생성자 초기화 리스트를 통해서 초기화를 해야 합니다.
        _name = name;
        _grade = grade;
        _classNum = classNum;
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

    st.Info();

    cout << endl;

    specialStudentNum = 1000;

    st.Info();




    return 0;
}