#include <iostream>
// i call this method as lockign in the states machiens in diferent states and then creatign different states by lockign and finally using that lockign as the final termination.
// Tree recursion: each loop iteration branches into a new state by fixing
// one character into 'tempa', forming a decision tree down to the leaf (left == "").

void permutation(std::string computed, int index ) {
    if (index== computed.length()) {
        std::cout <<computed << "\n";
        computed.clear();
        // issue: both the the compured and left are   gettign mutated which si causing them to terminate the loop early 
    } else {
        for (int i =index; i ==  computed.length(); i++) {
            
        }
    }
    return;
}
int main() {
    permutation("", "aditya");
}