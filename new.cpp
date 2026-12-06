#include <iostream>


double square(int a);
int main() {
    std::cout<<"hello do you love the compiler ?" <<std::endl;
    for (int i =1; i<5; i++) {
        std::cout<<"Welcome" <<std::endl;
        if (square(i)>10) {

        std::cout<<" the square is: " <<square(i) <<std::endl;
        }
    }
    return 0;
 }
 double square(int a) {
    return a*a;
 }