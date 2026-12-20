#include <iostream>
int choose(int n, int r) {
    if (n==r) {
        return 1;
    }
    if (r==0) {
        return 1;
    }
    if (r==1) {
        return n;
    }
    return choose(n-1, r-1) + choose(n-1, r);
}
int main() {
    std::cout <<choose(40,20) <<std::endl;
}