#include <iostream>
#include <fstream>
int main() {
    std::ifstream file("sample.txt");
    std::string line;
    std::getline(file, line);
    std::cout << line <<std::endl;

}