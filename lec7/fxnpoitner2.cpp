#include <iostream>
#include <cmath>
int sum(int a, int b) {
    return a+b;
}
int subtract(int a, int b)  {
    return a-b;
}
int main() {
    int (*ptr)(int a, int b) = &sum;
    std::cout<<  << std::endl;
    

}