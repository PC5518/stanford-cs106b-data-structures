#include <iostream>
#include <vector>
#include <algorithm>
int find(std::vector<int> v,  int a){
    int mid_index =  int((v.size()+1)/2);
    if (v[mid_index]==a) {
        return mid_index;
    }
    if (v[mid_index]< a) {
        std::vector newv(v.begin(), v.begin()+mid_index);
        return find(newv, a);
    }
    if (v[mid_index]> a) {
        std::vector newv(v.begin()+mid_index-1, v.end());
        return find(newv, a);
    }
    return 1;
       
};
int main()  {
    std::vector<int> dataset= {1,23,45,5,533,35,33};
    std::sort(dataset.begin(), dataset.end());
    std::cout<< find(dataset, 5);
}