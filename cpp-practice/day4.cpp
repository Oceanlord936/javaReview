// Day 4: classes, rule of three, templates, smart pointers (cheat sheet 6)
#include <memory>
#include <vector>
using namespace std;

// 1. IntVector
// Build your own vector<int> using new[] and delete[], no std::vector inside.
// Rules: push_back doubles the capacity when full. operator[] returns a reference, so v[0] = 5 works.
//        Copying must be deep: changing the copy must not change the original.
//        a = a must be safe. No leaks, no double delete.
// Example: IntVector a; a.push_back(1); a.push_back(2);   size 2
//          IntVector b = a; b[0] = 9;                     a[0] is still 1
class IntVector {
public:
    IntVector() {}
    ~IntVector() {}
    IntVector(const IntVector& other) {}             // deep copy
    IntVector& operator=(const IntVector& other) {}  // handle a = a
    void push_back(int x) {}                         // double capacity when full
    int& operator[](int i) {}
    int size() const {}
private:
    int* data_ = nullptr;
    int size_ = 0;
    int capacity_ = 0;
};

// 2. Min Stack
// A stack that can also tell you its smallest element.
// Rules: push, pop, top and getMin are all O(1). pop/top/getMin are never called when empty.
//        When it works, turn it into a template that works for any type.
// Example: push(3), push(1), push(2), getMin() -> 1
//          pop(), pop(), getMin() -> 3
class MinStack {
public:
    void push(int x) {}
    void pop() {}
    int top() const {}
    int getMin() const {}
};

// 3. LRU Cache
// A map that holds at most capacity entries. When full, it drops the least recently used one.
//   get(key)         the value, or -1 if missing; counts as a use
//   put(key, value)  insert or update; counts as a use
// Rules: both are O(1).
// Example: capacity 2: put(1, 1), put(2, 2), get(1) -> 1
//          put(3, 3) drops key 2, so get(2) -> -1
// C++: list plus an unordered_map from key to list iterator
class LRUCache {
public:
    LRUCache(int capacity) {}
    int get(int key) {}
    void put(int key, int value) {}
};

// 4. Shapes (you write the classes)
// An abstract class Shape with a pure virtual area(), and two classes that override it.
// Rules: Shape needs a virtual destructor. Mark the overrides with override.
//        Then write totalArea(const vector<unique_ptr<Shape>>& shapes).
// Example: Circle(1) and Rect(2, 3) -> about 9.14

// 5. Trie (you write the class)
// A tree of characters for looking up words.
//   insert(word)        add a word
//   search(word)        true only if that whole word was inserted
//   startsWith(prefix)  true if any inserted word begins with prefix
// Rules: words use a to z. Children are held by unique_ptr, so there is no delete anywhere.
// Example: insert("apple"): search("apple") -> true
//          search("app") -> false, startsWith("app") -> true
