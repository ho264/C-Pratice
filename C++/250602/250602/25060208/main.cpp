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

    DynamicArray& operator=(DynamicArray& ref) {

        cout << "DynamicArray& operator=(DynamicArray& ref)" << endl;
        delete[] _parr;   // 기존의 동적메모리공간을 제거한다.

        _size = ref._size;

        _parr = new int[_size];   // 인자로 들어온 ref와 동일한 사이즈의 동적메모리 공간을 만든다.

        // 인자로 들어온 ref의 동적메모리 공간에 있는 값을 복사한다.
        for (int i = 0; i < ref._size; i++) {
            _parr[i] = ref._parr[i];
        }

        return *this;
    }

    /*
    DynamicArray& operator=(DynamicArray ref) {
       cout << "DynamicArray& operator=(DynamicArray ref)" << endl;
       delete[] _parr;   // 기존의 동적메모리공간을 제거한다.

       _size = ref._size;

       _parr = new int[_size];   // 인자로 들어온 ref와 동일한 사이즈의 동적메모리 공간을 만든다.

       // 인자로 들어온 ref의 동적메모리 공간에 있는 값을 복사한다.
       for (int i = 0; i < ref._size; i++) {
          _parr[i] = ref._parr[i];
       }

       return *this;
    }
    */

    // 우측값을 인자로 받는 대입연산자 오버로딩
    DynamicArray& operator=(DynamicArray&& rref) {
        cout << "DynamicArray& operator=(DynamicArray&& rref)" << endl;
        delete[] _parr;
        _parr = rref._parr;
        rref._parr = NULL;

        _size = rref._size;

        cout << "_parr = " << _parr << endl;

        return *this;
    }


    // + 연산자 오버로딩
    DynamicArray operator+(DynamicArray& refright) {
        DynamicArray temp(_size + refright._size);

        for (int i = 0; i < _size; i++) {
            temp[i] = (*this)[i];
        }

        for (int i = 0; i < refright.GetSize(); i++) {
            temp[i + _size] = refright[i];
        }

        return temp;
    }



    // 배열 첨자 연산자를 연산자 오버로딩
    int& operator[](int index) {
        return _parr[index];
    }

    int GetSize() {
        return _size;
    }

    friend ostream& operator<<(ostream& o, DynamicArray& right);

};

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

    for (int i = 0; i < array2.GetSize(); i++) {
        array2[i] = i + array.GetSize();
    }

    array3 = array + array2;

    cout << array3 << endl;




    return 0;
}