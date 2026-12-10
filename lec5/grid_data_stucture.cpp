//what is a grid ? 
// 2d homogenous collection indexed by row and col
// useful for :
// matrices (very imp)
// images
// tables 
// game board 

#include <iostream>
#include <vector>

int main() {
    int x=1;
    std::vector<std::vector<char>> board(3,std::vector<char>(3,'a')); // actually in c++ we can fill with size and default value
    for (std::vector<char> i: board) {
        for (char j:i  ) {
            if (x%3==0) {
            std::cout << j <<std::endl; 

             } else {

                std::cout<< j << " ";
             }
            x++;
        }
    }
}