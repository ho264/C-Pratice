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

};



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

    for (int i = 0; i < array.GetSize(); i++) {
        cout << "array[" << i << "] = " << array[i] << endl;
    }

    cout << endl;
    for (int i = 0; i < array3.GetSize(); i++) {
        cout << "array3[" << i << "] = " << array3[i] << endl;
    }
    cout << endl;
    array3 = array;

    for (int i = 0; i < array.GetSize(); i++) {
        cout << "array[" << i << "] = " << array[i] << endl;
    }

    cout << endl;
    for (int i = 0; i < array3.GetSize(); i++) {
        cout << "array3[" << i << "] = " << array3[i] << endl;
    }







    return 0;
}