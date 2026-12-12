#include <iostream>
#include <cmath>
double calculate(double x, double (*fxninput)(double)) {
    return fxninput(x);
}
int main() {
std::cout<< calculate(25, std::sqrt)<<std::endl;
}