#include <iostream>
int main() {
	int deva; // deva is not initialised	
	// c++ compilers are like: if u don't wanna initialise that then go ahead. no issues !  
	deva=deva +243;
	std::cout <<deva <<std::endl;
	// now here c++ still funcstions and computes the value even when the variable is not defined. this is what separates cpp from java. 
	// java would have given an error on the console.  but c++ on the other hand provides the garbage value 
	// therefore from a safety pov this is not good. 
}