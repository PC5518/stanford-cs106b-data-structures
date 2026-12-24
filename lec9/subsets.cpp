#include <iostream>
#include <set>
#include <string>
#include <ranges>
std::set<std::set<char>> subsets = {{' '}};
void fxn(std::string given) {
    for (int i =0; i < given.length(); i++ ) {
        std::set<char> temp ;
        for (int j=i; j<= i; j++) {
            temp.insert(given[i]);
        } subsets.insert(temp) ;


    }
    for (std::set a: subsets) {
        for (char c : a ) {
            std::cout<< c <<std::endl;
        }
    }
}
int main() {
    fxn("hey");
}