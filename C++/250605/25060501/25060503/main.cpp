#include <iostream>

using namespace std;


class DynamicArray {
private:
    int _size;
    int* _parr;

public:
    DynamicArray(int size)
        : _size(size) {
        _parr = new int[_size];
    }

    ~DynamicArray() {
        delete[] _parr;
    }

    int GetSize() {
        return _size;
    }

    int& operator[](int index) {
        return _parr[index];
    }
};

class FloatDynamicArray {
private:
    int _size;
    float* _parr;

public:
    FloatDynamicArray(int size)
        : _size(size) {
        _parr = new float[_size];
    }

    ~FloatDynamicArray() {
        delete[] _parr;
    }

    int GetSize() {
        return _size;
    }

    float& operator[](int index) {
        return _parr[index];
    }

};



int main() {
    DynamicArray array(10);

    for (int i = 0; i < array.GetSize(); i++) {
        array[i] = i;
    }

    for (int i = 0; i < array.GetSize(); i++) {
        cout << "array[" << i << "] = " << array[i] << endl;
    }

    FloatDynamicArray floatArray(10);

    for (int i = 0; i < floatArray.GetSize(); i++) {
        floatArray[i] = i * 1.3f;
    }

    for (int i = 0; i < floatArray.GetSize(); i++) {
        cout << "floatArray[" << i << "] = " << floatArray[i] << endl;
    }




    return 0;
}