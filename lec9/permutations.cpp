#include <iostream>
// i call this method as lockign in the states machiens in diferent states and then creatign different states by lockign and finally using that lockign as the final termination.
// Tree recursion: each loop iteration branches into a new state by fixing
// one character into 'tempa', forming a decision tree down to the leaf (left == "").

void permutation(std::string computed, std::string left ) {
    if (left=="") {
        std::cout <<computed << "\n";
        computed.clear();
        // issue: both the the compured and left are   gettign mutated which si causing them to terminate the loop early 
    } else {
        for (int i =0; i < left.length(); i++) {
            std::string tempa=computed;  // now this is the photocopy mehtod and it doesn tuse backtracign therefore more ram we can solve the same problem usign backtrackign wihtout occupying ram
            std::string tempb= left;  // this is the eaxact thign why we use backtraking as it avoids the photocopyign method 
            tempa= tempa+ left[i];
            tempb.erase(i,1);
            permutation(tempa, tempb);
            
        }
    }
    return;
}
int main() {
    permutation("", "aditya");
}
