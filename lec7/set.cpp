// back to set
#include <iostream>
#include <set>
struct Student {
    std::string first, last;
    int idnum;
};
int main() {
    Student Ans;
    Student PC5518;
    // now here the main issue is that how can the set fxn know which object is biggger or smaller as this is a brannd new created data type by us.
    // so as soon we form the set it will return an error on the console.
    std::set<Student> myclass = {Ans,  PC5518};
    return 0;
}