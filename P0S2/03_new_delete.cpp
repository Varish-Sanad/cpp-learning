// P0S2 — Topic 3: new and delete
// Heap allocation, memory leaks, and why forgetting delete is a problem.

#include <iostream>

int main() {
    int* p = new int(42);
    std::cout << *p << std::endl;
    *p = 99;
    std::cout << *p << std::endl;
    delete p;
    p = nullptr;


    double* arr = new double[5];

    for(int i = 0; i < 5; i++){
        arr[i] = i * 1.5;
    }

    for(int i = 0; i < 5; i++){
        std::cout << arr[i] << std::endl;
    }

    delete[] arr;
    arr = nullptr;
    return 0;
}
