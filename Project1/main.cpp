
#include "MyTemplate.h"
#include "displayElements.h"
#include <iostream>
#include <string>
//application using Templates

int main() {
    MyVector<int> v1(5);
    for (int i = 0; i < 5; i++) {
        v1.setData(i, i * 10);
    }

    std::cout << "Elements in integer vector:\n";
    for (int i = 0; i < 5; i++) {
        std::cout << v1.getData(i) << "\n";
    }
    //or
    displayVector(v1);

    MyVector<std::string> v2(3);
    v2.setData(0, "Hello");
    v2.setData(1, "World");
    v2.setData(2, "C++ Templates");

    std::cout << "Elements in string vector:\n";
    for (int i = 0; i < 3; i++) {
        std::cout << v2.getData(i) << "\n";
    }
    //or
    //function template use
    displayVector(v2);

    // Resizing the string vector
    v2.resize();
    std::cout << "New size of string vector: " << v2.size << "\n";
    std::cout << "List of elements after resizing:\n";
    for (int i = 0; i < 3; i++) {
        std::cout << v2.getData(i) << "\n";
    }

    return 0;
}


	




