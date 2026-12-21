#include <iostream>
int hanoi(int disk) {
    if (disk ==1) {
        return 1;
    }
    else return (2*(hanoi(disk-1))+1);
}
int main() {
    std::cout << hanoi(3)<<std::endl;
}