#include <iostream>
// palindrome approach two
#include <string>
#include <iterator>
bool ispalindrome(std::string str)  {
    if (str.length()<=1 ){
        return true;
    } else{
        if (*str.begin()== *(std::prev(str.end()))) {
            str.erase(str.begin());
            str.erase(str.end()-1);
            return ispalindrome(str );
        } else return false; 
    }
}
int main() {
    std::cout <<ispalindrome("kjbkfsn") <<std::endl;
}