// Day 4: classes, rule of three, templates, smart pointers (cheat sheet 6)
#include <memory>
#include <vector>
using namespace std;

// 1. Dynamic array with new[] / delete[], no std::vector.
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

// 2. Min Stack, then make it a template that works for any type.
class MinStack {
public:
    void push(int x) {}
    void pop() {}
    int top() const {}
    int getMin() const {}
};

// 3. LRU Cache. (std::list + unordered_map of iterators)
class LRUCache {
public:
    LRUCache(int capacity) {}
    int get(int key) {}
    void put(int key, int value) {}
};

// 4. Shapes: an abstract Shape with a pure virtual area() and a virtual
//    destructor, Circle and Rect overriding it, and a total over a
//    vector<unique_ptr<Shape>>.

// 5. Implement Trie, with children held as unique_ptr (no delete anywhere).
