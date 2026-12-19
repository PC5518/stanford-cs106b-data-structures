#include <iostream>
#include <vector>

int find(std::vector v,  int a){
    int mid_index =  v[int((v.size()+1)/2)];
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
       
}
int main()  {

}