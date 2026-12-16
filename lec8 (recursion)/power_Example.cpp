#include <iostream>
// now the biggest thign is that i shouyld learn avoiding this fucntnion counter
// now if i observe this carefully then evaluting a power is nothign but power =  a *   a^ (n-1)
int power(int base, int exponent) {
    if  (exponent > 0 ) {
        return base * power(base, exponent-1);
    } else {return 1 ;}  
};  //  i realsied a fact that recursion ios nothign but mathemtical induction in code 
// int loopusage(int base, int exponent) {
//     int value=base  ;
//     for (int i=1 ; i <exponent;  i ++) {
//         value=value*base; 
//     }
//     return value; 
// }; 
int main() {
    // so c++ has no expoential fxn.  so we have to design a recursive fnx
    std::cout << power (4,6)<< "\n";
};