# stanford-cs106b-data-structures
starting with julie zelensky's lectures to  programmign abstraction 
# stanford-cs106b-data-structures

# Stanford CS106B — Programming Abstractions

![Course](https://img.shields.io/badge/Stanford-CS106B-8C1515?style=for-the-badge&logo=academia&logoColor=white)
![Language](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Instructor](https://img.shields.io/badge/Instructor-Julie%20Zelenski-2F4F4F?style=for-the-badge)
![Lectures](https://img.shields.io/badge/Syllabus-27%20Lectures-1F6FEB?style=for-the-badge)

> Complete lecture syllabus for Stanford's **CS106B: Programming Abstractions** (Data Structures & Algorithms in C++).

---

## Course Syllabus Tree

```text
stanford-cs106b-data-structures/
│
├── 01-cpp-foundations/ (L01–L04)
│   ├── L01 │ Course Overview, CS106 Philosophy & Intro to C++
│   ├── L02 │ Basic C++, Functions, Enums, Structs & Pass-by-Reference
│   ├── L03 │ Random Numbers, Strings & Console I/O Streams (cin/cout)
│   └── L04 │ File I/O Streams, Token Scanner & Intro to Collections
│
├── 02-using-adts-client-side/ (L05–L07)
│   ├── L05 │ Collections: Vector, Grid, Stack & Queue
│   ├── L06 │ Collections: Map, Set & Set vs. Hashing
│   └── L07 │ ADTs Wrap-Up & Intro to Recursion
│
├── 03-recursion-and-backtracking/ (L08–L11)
│   ├── L08 │ Functional Recursion (pow, palindrome, binarySearch, subsets)
│   ├── L09 │ Procedural Recursion (Fractals, Sierpinski, Hanoi, Permutations)
│   ├── L10 │ Exhaustive Recursion & Backtracking (Subsets, Anagrams, 8 Queens)
│   └── L11 │ Advanced Backtracking (Sudoku, Cryptarithmetic) & Intro to Pointers
│
├── 04-pointers-and-linked-lists/ (L12–L13)
│   ├── L12 │ Pointers, Dynamic Memory & Linked Nodes
│   └── L13 │ Linked Lists (Iterative & Recursive Operations)
│
├── 05-algorithms-sorting-and-templates/ (L14–L17)
│   ├── L14 │ Algorithm Analysis (Big-O Notation) & Selection Sort
│   ├── L15 │ Sorting Algorithms: Merge Sort & Intro to Quick Sort
│   ├── L16 │ Quick Sort & C++ Templates
│   └── L17 │ Advanced Templates, Function Pointers & Classes/Objects
│
├── 06-building-adts-under-the-hood/ (L18–L21)
│   ├── L18 │ Implementing ADTs: Building MyVector
│   ├── L19 │ Copy Constructors, Assignment Operators & Stack via Vector
│   ├── L20 │ Implementing Stack & Queue with Linked Lists
│   └── L21 │ Doubly-Linked Lists, Tail Pointers & Map (Vector/Sorted Vector)
│
├── 07-trees-graphs-and-hashing/ (L22–L25)
│   ├── L22 │ Binary Trees & Implementing Map with a Binary Search Tree (BST)
│   ├── L23 │ Graphs, Breadth-First Search (BFS) & Depth-First Search (DFS)
│   ├── L24 │ Hashing & Implementing a Hash Map
│   └── L25 │ Implementing Lexicon using a Trie & DAWG
│
└── 08-wrap-up-and-standard-cpp/ (L26–L27)
    ├── L26 │ Final Exam Review & Looking Ahead
    └── L27 │ Standard Template Library (STL) & Modern C++ (Guest: Keith Schwarz)
```

---

## Course Architecture

| Phase | Lectures | Core Focus |
| :--- | :---: | :--- |
| **1. Client Foundations** | `01 – 07` | C++ basics & *using* built-in ADTs (`Vector`, `Stack`, `Queue`, `Map`, `Set`) |
| **2. Recursive Thinking** | `08 – 11` | Functional/procedural recursion & backtracking puzzle solvers |
| **3. Raw Memory** | `12 – 13` | Pointers, heap allocation & linked node structures |
| **4. Complexity & Sorting** | `14 – 17` | Big-O analysis, Merge/Quick Sort, C++ templates & classes |
| **5. Under the Hood** | `18 – 27` | Building ADTs from scratch (Arrays, BSTs, Graphs, Hash Maps, Tries) + STL |
