#include <iostream>
#include <algorithm> 
#include <string>

int main()  {
    std::string a = "hey";
    std::swap(a[1], a[2]);
    std::cout << a<<std::endl ;
}