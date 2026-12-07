#include <iostream>
#include <fstream>
int main() {
    std::ofstream file("test.txt", std::ios::app);
    // ofstream cannot read files—it is strictly for writing (output) only
    file <<"this is the word being added to the current fuile becuase of being std::ios::app which stands as file already append hai karne ki koi awashyakta hai hai reset. bas jo data aaye use add kardo"<<std::endl;
    file <<"this is the text i ma entering ijn the file"<< std::endl;
    // everytime we run this file agaian and again it erases the data and starts from a brand new file.

}