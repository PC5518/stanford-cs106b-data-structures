#include <iostream>
int value= 0;
int decrement(int& b) {
    return --b; 
};

int main() {
    int a =10;
    int value =a;
    while (a-1 !=0 )   {
        value =  value*decrement(a);
    } 
    std::cout <<value <<std::endl;
};