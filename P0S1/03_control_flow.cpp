#include <iostream>

int main() {
    int credits = 87;

    if (credits < 30){
        std::cout<<"Freshman"<<std::endl;
    } else if (credits <= 60){
        std::cout<<"Sophomore"<<std::endl;
    } else if (credits < 90){
        std::cout<<"Junior"<<std::endl;
    } else{
        std::cout<<"Senior"<<std::endl;
    }

    for (int i = 5; i >0; i--){
        std::cout<<i<<std::endl;
    }
    return 0;
} 