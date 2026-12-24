#include <iostream>
void permutation(std::string computed, std::string left ) {
    if (left=="") {
        std::cout <<computed << "\n";
        computed.clear();
        // issue: both the the compured and left are   gettign mutated which si causing them to terminate the loop early 
    } else {
        for (int i =0; i < left.length(); i++) {
            std::string tempa=computed;
            std::string tempb= left;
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