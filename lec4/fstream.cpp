#include <iostream>
#include <fstream>
int main() {
    std::ofstream file("test.txt");
    file <<"this is the text i ma entering ijn the file"<<std::endl;
    file <<"this is the text i ma entering ijn the file"<< std::endl;
    // everytime we run this file agaian and again it erases the data and starts from a brand new file.
    
}