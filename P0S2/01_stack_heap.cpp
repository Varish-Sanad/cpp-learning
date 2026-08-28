// P0S2 — Topic 1: The Stack vs The Heap
// What each region is, how objects are stored, and how lifetimes work.

#include <iostream>

void printSum(int a,int b);

int main() {
    printSum(3, 7);
    return 0;
}
void printSum(int a, int b){
    int sum = a + b; // sum dies when the method ends
    std::cout << sum << std::endl;
} // a & b die
