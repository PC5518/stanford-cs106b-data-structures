#include <iostream>
void permutation(std::string computed, std::string left ) {
    if (left=="") {
        std::cout <<computed << "\n";
        computed.clear();
        // issue: both the the compured and left are   gettign mutated which si causing them to terminate the loop early 
    } else {
        for (int i =0; i < left.length(); i++) {
            
        }
    }
    return;
}
int main() {
    permutation("", "ABC");
}