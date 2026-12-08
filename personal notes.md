
# stanford-cs106b-data-structures
starting with julie zelensky's lecture to  programmign abstraction 
so enum is basically a custom datatype with a defined domain of input or output 
similar to int has domain -2³¹ to 2³¹ - 1

logic of output in ofstream:  in both the cases of cout and ofstream the data  is going out of the program/code/script to the some other file. 
eg.:  std::cout << <<std::endll; here the data is displayed on the console as an output 
      std::ofstream    here the data is tranfered to the file specifically selected. eg:  std::ofstream file(narayan.txt); 
      the if i wanna send the data file << "this text is being transfered to the file of narayan.txt"

* In general, std::ios acts as the control center and status monitor for C++ input/output streams (like cin, cout, and file streams).

* now this is the workijgn rule of the input role in ifstream
<img width="781" height="503" alt="image" src="https://github.com/user-attachments/assets/d958551a-cba2-4713-9826-0cde0218e665" />


```#include <iostream>
#include <fstream>
int main()  {
    std::ifstream file("sample.txt");
    std::string word;
    while (file>> word) {
        std::cout << word <<" ";
        //  Because the bookmark stayed where it left off, C++ skips the space and reads "are", moving the bookmark forward again
    }
} 
```
Because the bookmark stayed where it left off, C++ skips the space and reads "are", moving the bookmark forward again


object is basically nothinng but anythign created from "class". 
int x =23;
here x is also an object (though normally named as variable)
