#include <iostream>
#include <set>
int main() {
    std::set<int> aditya= {2,3,4,34,32};
    aditya.insert(232);
    // for (int i: aditya) {
    //     std::cout << i <<std::endl;
    // }
    std::cout<<*(aditya.find(2)) << std::endl;
}