#include <iostream>
#include <string>
int occur=0;
void finder(char data, std::string &sample) {  //used & to copyijng and using extra memory  
	int i=0;
	for (char a : sample) {
		if (data ==a ) {
			std::cout<<"data finded: "<< a << " index: " << i <<std::endl;
			occur++;
		}
		i++;
	}
}
int main() {
	std::string name="hey there how are you and this is the stanford course for data structure by  zulie zelensky";
	finder('i', name);
	std::cout <<"occurance times is " <<occur<<std::endl;
}