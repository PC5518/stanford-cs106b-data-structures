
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



• Class (Blueprint / Sancha): Yeh bas ek design ya naksha hota hai (jaise gujiya banane ka sancha ya ghar ka map). Isse memory nahi ghirती.
• Object (Asli Cheez): Jo cheez class ke blueprint se banti hai, woh Object hoti hai (jaise sancha use karke bani asli gujiya). Ek class se tum kitne bhi objects bana sakte ho.
• int vs class: int, char, double simple built-in types hain—inke saath banne wali cheez ko aam bhasha mein variable bolte hain (int x = 5;), object nahi. Object hamesha class se banta hai.
• iostream (Toolbox): Yeh ek header file hai jisme input/output ke saare tools rakhe hain.
• std:: (Folder): Yeh C++ ka standard folder (namespace) hai taaki built-in naam tumhare code ke naamo se mix na hon.
• cout (Ready-made Object): cout bhi ek object hai (jo ostream class se bana hai) aur std folder ke andar rakha hai—isliye hum std::cout likh kar usse use karte hain!


i realsise when we deal with classes in the whoke script we play with objects within objects ?
Object oriented definition 
basically in simple language the one whoch ois created via class is an object in mordern C++

# combination peaks in the median : just an old jee adv concept from mathematics. kota times:) 
<img width="790" height="440" alt="image" src="https://github.com/user-attachments/assets/1cb2c854-af79-4ed8-b0c9-9d2039a7873e" />

# my obervation on return in fxns we often use mostly for termination
* basiclly we use return (datatype data)/fxn_itself when we wsnt to compute a data or if i don't wan't return anythign(liek void fxn(arguments)) we just do return; or simplly call the fxn if we want recursion under void returnign based fxn s


# Shubh new year 2027! hare krishna !
