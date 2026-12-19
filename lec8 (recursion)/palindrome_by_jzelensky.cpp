
#include <iostream>
// palindrome approach two
#include <string>
#include <iterator>
bool ispalindrome(std::string str)  {
    if (str.length()<=1 ){  // base case
        return true;
    } 
    return  *str.begin()== *(str.end()-1 ) && ispalindrome(str.substr(1,str.length()-2));
    // so basically if is likem if this conditon satifies in the path it's fine else move on
    // return terminates the fxn
}
int main() {
    std::cout <<ispalindrome("racecar") <<std::endl;
}