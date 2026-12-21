#include <iostream>
void hanoi(int n, char a, char b, char c ) {
    if (n==0) return;
    hanoi(n-1,a,b,c);
    std::cout << "Movedisk" << n << " from " << a << " to " << c<< "\n";
    hanoi(n-1,b,c,a );
}
int main() {
    hanoi(3,'a', 'b', 'c');
} // left to  do oncce again 