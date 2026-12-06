#include <iostream>
#include <cctype>
int main() {
	std::string a= "aditya2008";
	for  (int i=0; i< a.length(); i++ ) {
		a[i]=std::toupper(a[i]); 
	}
	std::cout<< a <<std::endl;

	std::string data ="deva";
	// method 2: pro tip:-> use strign as a container holding single char value
	for (char &i : data) {
		i =  std::toupper(i);
	}
	std::cout << data<<std::endl;
	std::string add= data+a;
	std::cout <<add <<std::endl;
}