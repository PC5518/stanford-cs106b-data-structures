#include <iostream>
// palindrome approach two
#include <string>
#include <iterator>
bool ispalindrome(std::string str)  {
    std::cout << str<< "\n";
    if (str.length()<=1 ){
        return true;
    } 
    if (*str.begin()== *(std::prev(str.end()))) {
        str.erase(str.begin());
        str.erase(str.end()-1);
        return ispalindrome(str );
    }
    return false; 
    // so basically if is likem if this conditon satifies in the path it's fine else move on
    // return terminates the fxn
}
int main() {
    std::cout <<ispalindrome("racecar") <<std::endl;
}