#include <iostream>
#include <fstream>
int main()  {
    std::ifstream file("sample.txt");
    std::string word;
    file>> word;
    std::cout<<word <<std::endl;
}