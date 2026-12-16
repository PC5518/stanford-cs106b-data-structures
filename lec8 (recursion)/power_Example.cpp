#include <iostream>
int number =0; // now the biggest thign is that i shouyld learn avoiding this fucntnion counter
int power(int base, int exponent) {
    number++;
    if (number <= exponent) {
        return base*power(base, exponent);
    } else {
        return 1;
        number =0; 
    }
};
// int loopusage(int base, int exponent) {
//     int value=base  ;
//     for (int i=1 ; i <exponent;  i ++) {
//         value=value*base; 
//     }
//     return value; 
// }; 
int main() {
    // so c++ has no expoential fxn.  so we have to design a recursive fnx
    std::cout << loopusage(2,3)<< std::endl;
    std::cout << power (2,3)<< "\n";
};