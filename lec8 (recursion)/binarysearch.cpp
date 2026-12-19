#include <iostream>
#include <vector>
#include <algorithm>
int find(std::vector<int> v,  int a){
    if (v.empty()==true ) {
        return -1; // this means not found and this is the base case!!! 
    } 
    int mid_index =  int(((v.size()+1)/2)-1);
    if (v[mid_index]==a) {
        return mid_index;
    }
    if (v[mid_index]> a) {
        std::vector newv(v.begin(), v.begin()+mid_index);
        return find(newv, a);
    }
    if (v[mid_index]< a) {
        std::vector newv(v.begin()+mid_index, v.end());
        return find(newv, a);
    }

       
};
int main()  {
    std::vector<int> dataset= {1,23,45,5,533,35,33};
    std::sort(dataset.begin(), dataset.end());
    std::cout<< find(dataset, 5);
}