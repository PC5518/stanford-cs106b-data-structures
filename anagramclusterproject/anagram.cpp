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
    for (std::string i: words) {
        std::string valuetemp =i ;
        std::sort(i.begin(), i.end());
                anagram[i].push_back(valuetemp);
    };
    for (auto [key, array]: anagram) {
        std::cout << key<<": "; 
        for (auto element : array) {
            std::cout << element<< " " ;
        }
        std::cout <<"\n" <<std::endl ;
    };
}