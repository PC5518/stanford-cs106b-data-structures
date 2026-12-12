#include <iostream>
int add(int a, int b) {
    return a+b;
}
int main() {
    int (*ptr)(int,int) =&add;
    // so we are tellign the compiler that thge value inside the argument is a int 
    std::cout <<ptr <<std::endl;
    std::cout << (void*)ptr <<std::endl;  // this is the universal switch to find the address of any pointer or even variables  
    // std::cout prints 1 for std::cout << ptr because C++ does not have an overload for printing function pointers, so it silently converts ptr into a bool (true = 1).
    std::cout <<(void*)add <<std::endl;
}
