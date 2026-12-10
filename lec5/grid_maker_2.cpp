
#include <iostream>
#include <vector>

int main() {
    std::vector<std::vector<char>> board(3,std::vector<char>(3,'a')); // actually in c++ we can fill with size and default value
    for (std::vector<char> i: board) {
        for (char j:i  ) {
            std::cout << j << " " ; 


        } std::cout << "\n";
    }
}