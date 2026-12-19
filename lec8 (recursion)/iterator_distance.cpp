#include <iostream>
#include <algorithm>
#include <vector>
int main() {
    std::vector<int> v{2,3,4,34,2,43};
    auto it = find(v.begin(), v.end(), 34);

    std::cout <<(it-v.begin()) <<"\n";
}