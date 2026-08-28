// P0S2 — Topic 4: References
// How references differ from pointers, when to use each, and const refs.

#include <iostream>

void triple(int& n);

void printValue(const int& n);

int main() {
    int x = 10;
    int& ref = x;

    ref = 20;

    std::cout << "x: " << x << " ref: " << ref << std::endl;

    triple(ref);
    printValue(ref);

    return 0;
}

void triple(int& n){
    n = n * 3;
}

void printValue(const int& n){
    std::cout << n <<std::endl;
    //const& so no modification
}