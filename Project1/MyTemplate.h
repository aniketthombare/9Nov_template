#pragma once
#include <iostream>

template<class T>
class MyVector {
public:
    T* arr;
    int size;

public:
    // Constructor
    MyVector(int sz) {
        size = sz;
        arr = new T[size];
    }

    // Destructor
    ~MyVector() {
        delete[] arr;
    }

    // Get element at index
    T getData(int index) {
        return arr[index];
    }

    // Set element at index
    void setData(int index, T value) {
        arr[index] = value;
        std::cout << "Value set at index " << index << ": " << value << "\n";
    }

    // Double the size of vector
    void resize() {
        T* newArr = new T[2 * size];
        for (int i = 0; i < size; i++) {
            newArr[i] = arr[i];
        }
        delete[] arr;       // Free old memory
        arr = newArr;       // Point to new array
        size = 2 * size;    // Update size
    }
};
