# Java → C++ cheat sheet

## 1. Basics

```cpp
#include <iostream>
#include <string>
#include <vector>
using namespace std;          // fine for practice, never in a header

int main() {                  // free functions, no class needed
    int x = 5;
    long long big = 1LL << 40;  // Java long
    bool ok = true;
    auto y = x * 2;             // like var
    cout << x << " " << y << endl;
}
```

- Uninitialized locals hold garbage. Always initialize.
- `if (x = 5)` compiles. Heed the warning.
- `size()` is unsigned: `v.size() - 1` on an empty vector is huge. Write `(int)v.size()`.
- Going out of bounds with `[]` does not throw. It is undefined behaviour.

## 2. vector and string

```cpp
vector<int> v;               // ArrayList<Integer>, also use it instead of int[]
vector<int> w(10, 0);        // ten zeros
vector<vector<int>> g(r, vector<int>(c, 0));   // int[r][c]
v.push_back(1); v.pop_back(); v.back(); v.size(); v.empty();
for (int a : v) {}           // copy of each element
for (int& a : v) a *= 2;     // modifies the vector

string s = "abc";            // mutable, so it is also your StringBuilder
s += 'd'; s.size(); s[0]; s.substr(1, 2);   // (start, LENGTH)
s == "abcd";                 // compares contents
to_string(12); stoi("12");
```

## 3. Values, references, const (the big difference)

In Java an object variable is a handle. In C++ it **is** the object, and `=` copies it.

```cpp
vector<int> b = a;            // full copy
vector<int>& r = a;           // alias, no copy
void f(vector<int> v);        // gets a copy
void f(vector<int>& v);       // can modify the caller's vector
void f(const vector<int>& v); // read only, no copy: the default for big inputs
```

## 4. Pointers and memory

```cpp
int x = 5;
int* p = &x;       // p holds the address of x
*p = 7;            // x is now 7
p = nullptr;       // null

Node* n = new Node(3);   // heap object, lives until you delete it
n->value;                // same as (*n).value
delete n;                // no garbage collector
int* arr = new int[10];
delete[] arr;            // new[] pairs with delete[]
```

- A `Node n(3);` without `new` lives on the stack and dies at the closing `}`.
- Never return a pointer or reference to a local.
- After `delete p`, reading `p` is a bug. To free a list, save `next` first.
- Reference vs pointer: a reference can't be null or re-pointed. Use a pointer when you need either.

## 5. STL

| Java | C++ | Notes |
|---|---|---|
| `HashMap` | `unordered_map<K,V>` | `m[k]` **inserts** a default if missing; check with `m.count(k)` |
| `TreeMap` | `map<K,V>` | sorted by key |
| `HashSet` / `TreeSet` | `unordered_set` / `set` | `insert`, `count`, `erase` |
| `Deque` as stack | `stack<T>` | `push`, `top`, `pop` |
| `Queue` | `queue<T>` | `push`, `front`, `pop` |
| `ArrayDeque` | `deque<T>` | both ends |
| `PriorityQueue` | `priority_queue<T>` | **max**-heap by default |

`pop()` returns nothing: read `top()` / `front()` first.

```cpp
priority_queue<int, vector<int>, greater<int>> minHeap;
sort(v.begin(), v.end());                                   // <algorithm>
sort(v.begin(), v.end(), [](int a, int b) { return a > b; });  // lambda
for (auto& [key, val] : m) {}                               // iterate a map
pair<int,int> p = {1, 2};  p.first;  p.second;
```

## 6. Classes

```cpp
class Box {
public:
    Box(int n) : size_(n), data_(new int[n]()) {}  // initializer list
    ~Box() { delete[] data_; }                     // runs automatically
    Box(const Box& other);             // copy constructor:  Box b = a;
    Box& operator=(const Box& other);  // copy assignment:   b = a;
    int size() const { return size_; } // const: doesn't modify the object
private:
    int size_;
    int* data_;
};                                     // note the semicolon
```

- **Rule of three:** if you write a destructor, copy constructor or copy assignment, you need all three. Otherwise two objects share one `data_` and both delete it.
- **RAII:** acquire in the constructor, release in the destructor. This is the central C++ idiom.
- Methods are not virtual by default. Mark the base method `virtual`, the override `override`, and give a base class a `virtual` destructor.
- `virtual double area() const = 0;` is an abstract method.

```cpp
#include <memory>
auto p = make_unique<Node>(3);   // deleted automatically, one owner
auto q = move(p);                // transfer ownership; p is now null
auto s = make_shared<Node>(3);   // reference counted

template <typename T>            // like generics
T biggest(T a, T b) { return a > b ? a : b; }
```

In real code prefer `vector` and smart pointers over raw `new`. In class you'll be asked to do it by hand.

## 7. Graphs, deque, ordered containers

```cpp
vector<vector<int>> adj(n);                      // unweighted graph
for (const auto& e : edges) {
    adj[e[0]].push_back(e[1]);
    adj[e[1]].push_back(e[0]);                   // omit if directed
}
vector<bool> seen(n, false);

vector<vector<pair<int,int>>> g(n);              // weighted: {neighbor, weight}
g[u].push_back({v, w});
for (auto [v, w] : g[u]) {}

// Dijkstra's heap: smallest distance first, pairs compare by .first
priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
pq.push({0, src});                               // {distance, node}
auto [d, u] = pq.top(); pq.pop();
vector<int> dist(n, INT_MAX);                    // <climits>

deque<int> dq;
dq.push_front(1); dq.push_back(2); dq.front(); dq.back(); dq.pop_front(); dq.pop_back();

map<int,int> m;                                  // TreeMap
auto it = m.lower_bound(x);                      // first key >= x   (ceilingKey)
auto it2 = m.upper_bound(x);                     // first key > x    (higherKey)
if (it != m.end()) { it->first; it->second; }
if (it != m.begin()) { auto prevIt = prev(it); } // largest key < x  (lowerKey)
```
