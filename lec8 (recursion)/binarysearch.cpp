#include <iostream>
#include <vector>
#include <algorithm>
struct storage {
    std::vector<int>  vector;
};
storage store;
int count=0;
int find(std::vector<int>& v,  int a){
    if (count==0) {
        store.vector=  v ;
    }
    count++;
    if (v.empty()==true ) {
        return -1; // this means not found and this is the base case!!! 
    } 
    int mid_index =  int(((v.size()+1)/2)-1);
    if (v[mid_index]==a) {
        auto it=  std::find(store.vector.begin(), store.vector.end(), a );
        return int(it-store.vector.begin());
    }
    if (v[mid_index]> a) {
        std::vector newv(v.begin(), v.begin()+mid_index);
        return find(newv, a);  // next i will do it by without slicing
    }
    if (v[mid_index]< a) {
        std::vector newv(v.begin()+mid_index+1, v.end());
        return find(newv, a);
    }
    return -1;
       
};
int main()  {
    std::vector<int> dataset= {1,23,45,5,533,35,33};
    std::sort(dataset.begin(), dataset.end());
    std::cout<< find(dataset, 5);
}