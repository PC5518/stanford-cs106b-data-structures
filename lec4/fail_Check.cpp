
#include <iostream>
#include <fstream>
int main() {
    std::ifstream file("test.txt");
    if (file.fail()) {
        std::cout <<"file cannot be readed due to some error" <<std::endl;
    }
    return 1;
}