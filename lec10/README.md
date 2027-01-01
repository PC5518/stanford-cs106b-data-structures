startign with subsets. 
<img width="927" height="724" alt="image" src="https://github.com/user-attachments/assets/4df390e1-1d5d-41c0-a377-9c5ab4c90460" />

# this is my own logic for subset formation. though not much efficient
<img width="1860" height="909" alt="image" src="https://github.com/user-attachments/assets/094365e9-25aa-4a81-96a7-57f9a8a9be2a" />
<img width="943" height="721" alt="image" src="https://github.com/user-attachments/assets/8786e4ad-cf20-45fc-bf65-a0b2031f5718" />

<img width="1859" height="845" alt="image" src="https://github.com/user-attachments/assets/145dd1f5-3314-4d25-8c46-8e8efb55b116" />
``` 
("", "abc")
                                /     \
                      (Exclude 'a')  (Include 'a')
                              /         \
                             /           \
                 ("", "bc")                 ("a", "bc")
                  /      \                    /      \
           (Ex. 'b')   (Inc. 'b')      (Ex. 'b')   (Inc. 'b')
              /            \              /            \
             /              \            /              \
        ("", "c")        ("b", "c")   ("a", "c")      ("ab", "c")
         /    \            /    \       /    \          /     \
      (Ex c) (Inc c)    (Ex c)(Inc c)(Ex c)(Inc c)   (Ex c) (Inc c)
       /        \          /      \    /      \        /       \
   ("", "")  ("c", "")    ...    ...  ...    ...      ...  ("abc", "")
   🖨️ "{}"    🖨️ "{c}"   🖨️"{b}" 🖨️"{bc}" 🖨️"{a}" 🖨️"{ac}" 🖨️"{ab}" 🖨️"{abc}"
```

# these are the trees of recursive calls

<img width="916" height="707" alt="image" src="https://github.com/user-attachments/assets/3e50ccba-c1f4-4239-8ec3-99828c8c18d0" />


# exhaustive recursion
<img width="959" height="716" alt="image" src="https://github.com/user-attachments/assets/1aeb86b6-8592-4d78-91a0-6050e9c3d688" />

# recrusive backtraking
<img width="1418" height="1079" alt="image" src="https://github.com/user-attachments/assets/81992450-70ee-4354-824e-d8cb846c57eb" />

# pseudocode for backtracking 

<img width="933" height="718" alt="image" src="https://github.com/user-attachments/assets/3d47d16a-099c-4488-8c03-dbfe2c180947" />

THE HEART OF BACKTRACKING (The "Do 
→
→
 Recurse 
→
→
 Undo" Pattern)


# backtracking:  the idea behind state saving
<img width="1893" height="892" alt="image" src="https://github.com/user-attachments/assets/0a2e81f2-0d42-4018-ae16-4b4e0c71b8ee" />

# the  workign rule of backtrackign or it's application in permutation forming  
<img width="1832" height="884" alt="image" src="https://github.com/user-attachments/assets/3793f472-521d-42b0-a977-79aa5660d155" />


# the master rule of backtrackign in my own language:  Kaam Karo → Aage Badho → Safai Karo
 * now the main change in backtrackign from normal recursion is that we will use pass by reference and dis adopt the photo copyign method
 * my final understanding:  forward the swapped/operated data to the next recursive step and then reoperate the old data of then previous step to make it original again 
