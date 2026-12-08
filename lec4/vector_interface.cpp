template <typename ElemType>  
// here the template specifically the typename ensures and make a commitment to tell that
// vector is not storing any type from default
// it will take the type as an in put by the programmer.
class Vector {
public:
    // 1. Constructor & Destructor (Setup & Cleanup)
    Vector();
    ~Vector();

    // 2. Core Operations (What the client can do)
    int size();
    bool isEmpty();
    void clear();

    void add(ElemType value);                  // Adds to the end
    void insert(int index, ElemType value);    // Inserts at a specific spot
    void remove(int index);                    // Removes item at index

    ElemType get(int index);                   // Reads item at index
    void set(int index, ElemType value);       // Overwrites item at index

    // Allows using square brackets like nums[0]
    ElemType& operator[](int index);

private:
    // 3. Hidden Under-the-Hood Data (Only the implementer touches this)
    ElemType* elements;   // Pointer to a raw array!
    int capacity;         // Total space allocated
    int count;            // Number of items currently stored
};
