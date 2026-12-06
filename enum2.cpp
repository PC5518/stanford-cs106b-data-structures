#include <iostream>
int main() {
    enum deva_age {infant = 3, 
        adult = 355, 
        senior = 24, 
        elder = 5, 
        ancient = 2, 
        immortal = 433 };
    deva_age human=adult;
    std::cout <<human <<std::endl;  
};