#include <iostream>
int add(int a, int b) {
    return a+b;
}
int main() {
    int (*ptr)(int,int) =&add;
    // so we are tellign the compiler that thge value inside the argument is a int 
    std::cout <<ptr <<std::endl;
    std::cout << (void*)ptr <<std::endl;
}
