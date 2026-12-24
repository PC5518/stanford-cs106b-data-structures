#include <iostream>
void permutation(std::string computed, std::string left ) {
    if (left=="") {
        std::cout <<computed << "\n";
        computed.clear();
    } else {
        for (int i =0; i < left.length(); i++) {
            computed.push_back(left[i]);
            left.erase(i,1); 
            permutation(computed, left);
        }
    }
    return;
}
int main() {
    permutation("", "ABC");
}