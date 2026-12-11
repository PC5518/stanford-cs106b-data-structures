#include <iostream>
#include <set>
int main() {
    std::set<int> aditya= {2,3,4,34,32};
    aditya.insert(232);
    // for (int i: aditya) {
    //     std::cout << i <<std::endl;
    // }
    std::cout<<*(aditya.find(2)) << std::endl;
    // if  i use container then it will return a boolean value or bool direclty 0 or 1. based on whether a element is present or not. i.e if it is present then directly 1 else 0 for absensce. 
}