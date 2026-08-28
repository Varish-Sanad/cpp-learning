// P0S2 — Topic 2: Raw Pointers
// What a pointer is, *, &, nullptr, and pointer arithmetic.

#include <iostream>

int main() {
    int score = 95;
    int* p = &score;
    std::cout << "score = " << score << std::endl;
    std::cout << "address = " << &score << std::endl;
    std::cout << "*p = " << *p << std::endl;
    *p = 100;
    std::cout << "score = " << *p << std::endl;

    int* q = nullptr; // if i dereferenced it id be assigning a value to nowhere which would crash

    return 0;
}
