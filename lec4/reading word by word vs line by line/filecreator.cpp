#include <iostream>
#include <fstream>
int main() {
    std::ofstream file("sample.txt");
    file <<"These are the sample words of the file" <<std::endl;
    file <<"These are the sample words of the second line" <<std::endl;
}