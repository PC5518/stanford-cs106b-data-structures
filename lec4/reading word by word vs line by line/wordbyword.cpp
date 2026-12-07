#include <iostream>
#include <fstream>
int main()  {
    std::ifstream file("sample.txt");
    std::string word;
    while (file>> word) {
        std::cout << word <<" ";
    }
}