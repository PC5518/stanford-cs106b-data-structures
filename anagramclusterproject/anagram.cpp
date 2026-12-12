#include <iostream>
#include <algorithm>
#include <set>
#include <map>
#include <vector>
int main() {
    std::vector<std::string> words = {
    "listen", "eat", "alerts", "silent", "tea", 
    "aditya", "slater", "ate", "enlist", "alters"
};
    std::vector<std::string> copy(words);
    std::map<std::string, std::vector<std::string>> anagram;
    int value=0;
    for (std::string i: words) {
        std::sort(i.begin(), i.end());
        for (auto j: anagram) { // this one is nothing but a pair 
            if (i == j.first) {
                j.second.push_back(copy[value]);
            }
            else {
                anagram[i].push_back(copy[value]);
            }
        }
        value++;
    }
    for (auto [key, array]: anagram) {
        std::cout << key<<": "; 
        for (auto element : array) {
            std::cout << element<< " " ;
        }
        std::cout <<"\n" <<std::endl ;
    }
}