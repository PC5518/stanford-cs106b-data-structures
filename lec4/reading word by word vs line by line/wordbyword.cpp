#include <iostream>
#include <fstream>
int main()  {
    std::ifstream file("sample.txt");
    std::string word;
    while (file>> word) {
        std::cout << word <<" ";
        //  Because the bookmark stayed where it left off, C++ skips the space and reads "are", moving the bookmark forward again
    }
}