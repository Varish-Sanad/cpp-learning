#include <iostream>
#include <string>

int add(int a, int b);

void printStudent(std::string name, int credits);

double add(double a, double b);

int main (){
    std::cout << add(3, 4) << std::endl;
    std::cout << add(1.5, 2.5) << std::endl;
    printStudent("Varish", 87);
    return 0;
}

int add(int a, int b) {
    return a + b;
}

void printStudent(std::string name, int credits){
    std::cout<<"Name " << name <<" | "<< credits <<std::endl;

}

double add(double a, double b){
    return a + b;
}