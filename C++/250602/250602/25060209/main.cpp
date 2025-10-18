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

    // 이동생성자
    DynamicArray(DynamicArray&& rref) {
        cout << "이동생성자" << endl;
        _parr = rref._parr;
        rref._parr = NULL;
        _size = rref._size;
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



    DynamicArray& operator=(DynamicArray&& rref) {
        cout << "DynamicArray& operator= (DynamicArray&& rref)" << endl;

        delete[] _parr;
        _parr = rref._parr;
        rref._parr = NULL; // 인자로 들어온 객체가 자신의 동적배열을 소멸자에서 반납처리 못하도록 처리

        _size = rref._size;
        cout << "_parr = " << _parr << endl;

        return *this;
    }

    // 배열 첨자 연산자 오버로딩.
    int& operator[](int index) {
        return _parr[index];
    }



    int GetSize() {
        return _size;
    }

    // + 연산자오버로딩
    DynamicArray operator+(DynamicArray& right) {
        DynamicArray temp(_size + right._size);

        for (int i = 0; i < _size; i++) {
            temp[i] = (*this)[i];
        }

        for (int i = 0; i < right.GetSize(); i++) {
            temp[i + _size] = right[i];
        }

        return temp;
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

    /*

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
    */

    for (int i = 0; i < array.GetSize(); i++) {
        array[i] = i;
    }

    for (int i = array.GetSize(); i < array2.GetSize() + array.GetSize(); i++) {
        array2[i - array.GetSize()] = i;
    }

    cout << "array = " << array << endl;
    cout << "array2 = " << array2 << endl;;


    array3 = array + array2;

    cout << "array3 = " << array3 << endl;



    return 0;
}