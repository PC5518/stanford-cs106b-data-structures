#include <iostream>
int raise(int base, int exponent) {
    if (exponent==0) {
        return 1 ;
    } else {
        return base*raise(base, exponent-1);
    }
};
int main( ) {std::cout << raise(2,3); }