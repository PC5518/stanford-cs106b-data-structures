#include <iostream>
#include <vector>
int main() {
    std::vector<int> list = {3,32,45,3,342,4,32,24,4};
    auto iterator = list.begin();
    iterator++;
    std::cout<< *iterator<<std::endl;
}