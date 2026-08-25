#include <iostream>
#include <string>

int main() {
    std:: string name;
    std::cout << "What is your name?" << std::endl;
    std::getline(std::cin, name);
    double GPA = 0.0;
    std::cout << "What is your GPA?" <<std::endl;
    std::cin >> GPA;

    std::cout << "Welcome " << name << ", your GPA is "<< GPA << std::endl;
    return 0;
}