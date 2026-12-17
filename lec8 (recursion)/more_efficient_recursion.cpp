#include <iostream>
// now this is the more efficient way of recusion.
// here i am trying to reduce the base directly to half. and this will make the problem more easy. and fast.
//  this is also known as divide and conquer method.
unsigned long long power(unsigned long long  base, unsigned long long exponent) {
    if (exponent==0) {  // this is nothign but proof by induction 
        return 1;
    } else {
            unsigned long long half = power(base, exponent/2);
        if  (exponent%2== 0) {
            return half*half;
        } else {
            return half*half*base;
        }
    }
};
int main(){
    std::cout <<power(2,60)<< "\n";
}