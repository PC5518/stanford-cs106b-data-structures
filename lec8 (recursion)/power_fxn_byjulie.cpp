#include <iostream>
int raise(int base, int exponent) {
    if (exponent==0) {  // this is the base case and this is highly regarded to use because in tougher probelms this will be the game changer!
        return 1 ;
    } else {
        return base*raise(base, exponent-1); // this is the recursive case meaningijn gthe same fxn itslef i sbeign called agaijn
    }
};
int main( ) {std::cout << raise(2,3); }