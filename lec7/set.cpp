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
    std::set<Student> myclass;
    return 0;
}