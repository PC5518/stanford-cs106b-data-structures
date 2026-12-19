#include <iostream>
#include <vector>
int main() {
    std::vector<int> vector={2,32,4,53,42,24,23};
    std::vector<int>  newsub(vector.begin()+3, vector.begin()+4);
    for (int i: newsub) {
        std::cout<<i <<std::endl;
    }
}