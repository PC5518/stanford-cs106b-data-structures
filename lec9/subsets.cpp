// now here i will use th include exclude method.
#include <iostream>

void subset(std::string remain, std::string data) {
    if (data=="") {
        std::cout<<remain <<std::endl;
    } else {
        
        std::string temp  = remain + data[0];
        data.erase(0, 1);
        subset(temp, data) ; // this is the inclusion
        subset(remain, data); // this is the exclusion
        
    }
    
}



int main() {
    subset("","abc");
}