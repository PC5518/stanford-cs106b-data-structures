#include <iostream>
// i call this method as lockign in the states machiens in diferent states and then creatign different states by lockign and finally using that lockign as the final termination.
// Tree recursion: each loop iteration branches into a new state by fixing
// one character into 'tempa', forming a decision tree down to the leaf (left == "").

void permutation(std::string& computed , int index ) {
    if (index== computed.length()-1) {
        return;
        // issue: both the the compured and left are   gettign mutated which si causing them to terminate the loop early 
    }
    else {
        for (int i =index; i < computed.length(); i++) {
            std::swap(computed[index], computed[i]);
            if (index== computed.length()-2) {
                std::cout<< computed<<std::endl;
            }
            index++;
            permutation(computed, index);
        }
    }
    return;
}
int main() {
    std::string fact="deva";
    permutation(fact,0);
}