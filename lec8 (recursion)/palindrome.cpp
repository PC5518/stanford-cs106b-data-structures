// recirsion  practise problem 3: palindrome
#include <iostream>
#include <string>
bool ispalindrome(std::string string) {
    if (string.length() <=1 ) {
        return true;
    }
    if (*string.begin()== *string.end()-1)//  now here we will use recursion 
    {
        string.erase(string.begin());
        string.erase(string.end()-1);
        return ispalindrome(string);
    } else return false;
}
int main() {
    std::cout << ispalindrome("adjfnks");
    
} 