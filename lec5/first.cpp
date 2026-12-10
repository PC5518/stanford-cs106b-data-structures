#include <iostream>
#include <vector>
int main() {
    std::vector<int> name ={  2,3,3,4,3,2};
    // for (int i :name ) {
    //     std::cout<<i <<std::endl;
    // }
    std::vector<int> newq(name);
    for (int i : newq) {
        std::cout << i<<std::endl;
    
    }
}
// templates are type safe 