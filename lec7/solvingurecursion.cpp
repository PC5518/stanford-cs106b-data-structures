#include <iostream>
int factorial(int n) {
    if (n  != 1) {
        return n*factorial(n-1);
    } else {
        return 1;
    }
}
int main() {
    std::cout<< factorial(10) <<std::endl;
}
// recursive function is nothing but the on ewho calls itself !! simple 
// doijng the same thing again and again, reducing the number by 1 amnd then multiplyo gso i used the same fxn agaijn and again