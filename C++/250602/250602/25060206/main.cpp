#include <iostream>

using namespace std;

class DynamicArray {
private:
    int* _parr;
    int _size;

public:
    DynamicArray(int size)
        : _size(size)
    {
        cout << "인자를 받는 생성자" << endl;
        _parr = new int[_size];
        cout << "_parr = " << _parr << endl;
    }

    ~DynamicArray() {
        delete[] _parr;
    }


    DynamicArray& operator=(DynamicArray& right) {
        // 기존의 메모리를 할당 해제한다.
        delete[] _parr;

        _size = right._size;

        // 인자로 들어온 right와 동일한 사이즈의 동적메모리를 할당 받는다.
        _parr = new int[_size];

        // 할당받은 메모리에 right의 동적메모리에 있는 값을 복사한다.

        for (int i = 0; i < _size; i++) {
            _parr[i] = right._parr[i];
        }

        return *this;
    }

    // 배열 첨자 연산자 오버로딩.
    int& operator[](int index) {
        return _parr[index];
    }



    int GetSize() {
        return _size;
    }

    // 친구함수로 등록된 함수는 클래스의 private, protected 영역에 
    // 마음대로 접근할 수 있습니다.
    friend ostream& operator<<(ostream& o, DynamicArray& right); // 친구함수

};


// 사용자 정의 클래스로 만든 객체가 연산자의 오른쪽오는 경우에는 
// 사용자 만든 클래스 내부에서 처리할 수가 없습니다.
// 이런 경우에는 일반 함수 연산자 오버로딩을 하시면됩니다.

ostream& operator<<(ostream& o, DynamicArray& right) {
    for (int i = 0; i < right._size; i++) {
        o << right[i] << ", ";
    }

    return o;
}



int main() {
    DynamicArray array(20);
    DynamicArray array2(10);
    DynamicArray array3(30);


    for (int i = 0; i < array.GetSize(); i++) {
        array[i] = i;
    }

    for (int i = 0; i < array3.GetSize(); i++) {
        array3[i] = i;
    }

    cout << "array = " << array << endl;

    cout << "array3 = " << array3 << endl;


    array3 = array;

    //array3.operator=(array.operator=(array2));

    cout << "array = " << array << endl;

    cout << "array3 = " << array3 << endl;



    return 0;
}