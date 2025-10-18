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
        cout << "DynamicArray(int size) 생성자" << endl;
        _parr = new int[_size]; // 동적배열을 할당
    }

    DynamicArray(DynamicArray& ref)   // 복사생성자
        : _size(ref._size)
    {
        _parr = new int[_size];      // 동적배열 생성

        // 인자로 들어온 객체의 동적배열에 있는 값을 복사.
        for (int i = 0; i < _size; i++) {
            _parr[i] = ref._parr[i];
        }
    }

    ~DynamicArray() {
        cout << "~DynamicArray() 소멸자" << endl;
        delete[] _parr; // 동적배열을 반납처리
    }

    void SetIndex(int index, int value) {
        _parr[index] = value;
    }

    int GetIndex(int index) {
        return _parr[index];
    }

    int GetSize() {
        return _size;
    }
};

int main() {

    DynamicArray array(10);

    for (int i = 0; i < array.GetSize(); i++) {
        array.SetIndex(i, i);
    }

    for (int i = 0; i < array.GetSize(); i++) {
        cout << "array[" << i << "] = " << array.GetIndex(i) << endl;
    }

    DynamicArray array2(array); // 복사생성자가 작동하면서 array2 객체 생성

    for (int i = array2.GetSize() - 1; i >= 0; i--) {
        array2.SetIndex(i, array2.GetSize() - i);
    }

    cout << endl;
    cout << "array 객체 출력" << endl;

    for (int i = 0; i < array.GetSize(); i++) {
        cout << "array[" << i << "] = " << array.GetIndex(i) << endl;
    }

    cout << endl;
    cout << "array2 객체 출력" << endl;

    for (int i = 0; i < array2.GetSize(); i++) {
        cout << "array2[" << i << "] = " << array2.GetIndex(i) << endl;
    }





    return 0;
}