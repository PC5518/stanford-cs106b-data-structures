#include <iostream>
void triangle(int lenght) {
    if (lenght==0) {
        return ; // we use this return when we purely want to get out without any return value
    }
    if (lenght!=0)
    {for (int i =0; i< lenght; i++  ) {
        std::cout << "*";
    }
    std::cout << "\n";

    return  triangle(lenght-1);
}
    else return 0;
    return -1;
}
int main() {
    // so this procedural recusion is nothing but a recusion or a way of solving without a fxn returning any data. 
    // badically it's a void fxn.
    triangle(9);
}
