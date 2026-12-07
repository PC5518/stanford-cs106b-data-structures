#include <iostream>
#include <fstream>
int main() {
    std::ifstream file("sample.txt");
    std::string line;
    while (getline(file,line)) {
        std::cout <<line  <<std::endl;
    }
// now here the issue is that only the first line is being taken so i will iuse while loop which will make the the pointer move the pointer consitently along the lines (undisrupted) 

}