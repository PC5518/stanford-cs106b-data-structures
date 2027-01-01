#include <iostream>
#include <algorithm>
#include <string>
void permutation(std::string& computed , int index ) {
    if (index== computed.length()-1) {
        return;
    }
    else {
        for (int i =index; i < computed.length(); i++) {
            index++;
            std::swap(computed[index], computed[i]);
            if (index== computed.length()-2) {
                std::cout<< computed<<std::endl;
            }
            permutation(computed, index);
        }
    }
    return;
}
int main() {
    std::string fact="deva";
    permutation(fact,0);
}