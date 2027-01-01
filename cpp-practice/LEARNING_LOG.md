# C++ learning log

## 2026-12-28: basics (no problems solved yet)

Own notes: [../myNote/note1.cpp](../myNote/note1.cpp) (notes, not a compilable file)

### Covered
- `#include`, `using namespace std`, `::`
- Types: `long long` is Java's `long`; `auto` is Java's `var`; `auto&` avoids a copy
- `++it` and `i++` behave the same in a `for` loop
- `cout`, `cin`, `cerr`, `endl`, `fixed` / `setprecision`
- Uninitialized locals are undefined behaviour; class types such as `vector` initialize themselves
- `=` vs `==` in `if`, `-Wall`, unsigned `size()`
- `vector`, `string`, range `for`
- Default is copy; `T&` to modify, `const T&` to read big objects
- Pointers: `new` / `delete`, `new[]` / `delete[]`, `x` vs `*x` vs `&x`, never return the address of a local
- Smart pointers: `unique_ptr`, `shared_ptr`, `move`

### Fix in my notes
- `s.substring(1, 2)` should be `s.substr(1, 2)`: start and **length**
- `a*2;` changes nothing; it should be `a *= 2;`
- Using `unordered_map` needs `#include <unordered_map>`

## Day 1 done: all 6 functions, 53 checks pass

`binarySearch`, `firstOccurrence`, `twoSum`, `moveZeros`, `isPalindrome`, `reverseWords` in [day1.cpp](day1.cpp)

### Bugs I hit
- `vector.size()`: used the type name, not the variable
- `right = mid` with `while (left <= right)` loops forever; leave 2 elements, then check them
- Empty vector: `a[left]` crashes, so guard with `a.empty()`. A `vector` can't be null, a pointer can
- `map.count[x]`: `count` is a function, so `count(x)`. `m[x]` inserts the key if it is missing
- Two pointers: check which pointer moves in **every** branch (`moveZeros`, `isPalindrome`)
- Skipping symbols needs a `while` (with `left < right`), not an `if`

### Also learned
- `check.h` tests, headers, `#pragma once`, macros, templates
- `unordered_map` (hash) vs `map` (red-black tree, sorted)
- `private:` is a section; a helper that edits a string needs `string&`

### Next
1. Add `#include <cctype>` and `#include <utility>` to `day1.cpp`
2. Day 2: [day2.cpp](day2.cpp), linked lists. Write a function, uncomment its test in `tests/day2_test.cpp`, run `.\runtest.bat day2`
3. Plan: [README.md](README.md)

## Day 2 (2026-12-29): all of day2.cpp, 50 checks pass, no leaks

`reverseList`, `middleNode`, `hasCycle`, `mergeTwoLists`, `removeElements`, `insertSorted`, `MyLinkedList` in [day2.cpp](day2.cpp)

### Learned
- `ListNode*` stores an address, `&dummy` gets one, `*p` follows it
- `.` for an object, `->` for a pointer
- `struct` is a class whose members are public by default
- Initializer list: `field(starting_value)` after the constructor's `:`
- `new` only when the object must outlive the function; a dummy can stay on the stack
- Deleting a node: save the address, move away, then `delete`
- `~MyLinkedList()` is the destructor; it runs automatically and must free every node

### Bugs I hit
- `prev = cur->next` changes only my variable; `prev->next = cur->next` changes the list
- `prev->next = ListNode(value)`: a node is not an address, use `new ListNode(value)`
- `>` or `>=`: test an index equal to `size`, and the empty list
- `hasCycle`: compare nodes (`slow == fast`), not `val`
- First middle needs `fast->next && fast->next->next`; `fast && fast->next` gives the second
- Moving `head` forward without `delete` leaks the old node; so does `new` for a dummy
- `mergeTwoLists`: attach the leftover list after the loop
- `insertSorted`: walk first, insert once after the loop; a value equal to the head made a cycle
- Early `return` that skipped `size++`

### Next
1. Rewrite `removeElements` from an empty function, with a stack dummy
2. Rest of Day 2: the `*` problems in [05_stack_queue_deque.cpp](review/05_stack_queue_deque.cpp) and [06_sorting.cpp](review/06_sorting.cpp)
3. Then Day 3: [README.md](README.md)

## Before Day 3 (2026-12-30): in progress

Done: `removeElements` again in [warmup.cpp](warmup.cpp) (6 checks), `sortStack` and `nextGreaterElement` in [05_stack_queue_deque.cpp](review/05_stack_queue_deque.cpp) (10 checks)

### Learned
- `stack`: `push`, `top`, `pop`, `empty`. `pop()` returns nothing, so read `top()` first
- `top()` or `pop()` on an empty stack is undefined behaviour, there is no `null`: check `empty()` first
- `deque`: `push_front` / `push_back`, `front` / `back`, `pop_front` / `pop_back`
- `stack<int>& s` is a reference, not an address: use `.`, no copy
- `INT_MAX`, `INT_MIN` need `<climits>`
- `unordered_map`: `m[k] = v`, `m.count(k)`; loop with `for (auto& [key, value] : m)`
- Mono stack (next greater): while the top is smaller than the new number, save the answer and pop; then always push. Left at the end = -1
- The one under it on the stack is the previous greater (left); the one that pops it is the next greater (right)

### Bugs I hit
- `int cur = s1.pop();` does not compile
- `while (s2.top() >= curMin)` without `!s2.empty()`: the loop itself empties the stack
- `curMin` and `count` must be reset in every round
- `expected ';' before '}'`: the missing `;` is on the last code line above
- A test turned on for a function I had not written yet

### Next
1. [05_stack_queue_deque.cpp](review/05_stack_queue_deque.cpp) in file order: `maxWindows` (hint: value or index in the deque?), `largestRectangle`, `TwoStackQueue`, `QueueStack`, `MinStack`, `MyCircularQueue`, `ThreeStackDeque`. Tests are ready in `tests/`
2. `quickSort` in [06_sorting.cpp](review/06_sorting.cpp)
3. Then Day 3: [day3.cpp](day3.cpp)

## Before Day 3, part 2 (2026-12-31): in progress

Done: `maxWindows` and `largestRectangle` in [05_stack_queue_deque.cpp](review/05_stack_queue_deque.cpp) (22 checks). All the `Solution` functions in that file are finished

### Learned
- Mono stack / deque shape: fix the rule in a `while`, do the work at each pop, always push
- `maxWindows`: the deque holds indices, descending, max at the front. 4 steps: drop the front if too old, pop smaller ones at the back, push, record if the window is full (`right - k + 1 >= 0`)
- The deque's size is not the window's size
- `largestRectangle`: ascending stack of indices. The bar that breaks the rule is the right wall, the one under the popped bar is the left wall
- `width = right wall - left wall - 1`; no left wall means -1
- A fake bar of height 0 at the end pops everything that is left
- `max(a, b)` needs `<algorithm>`, and both values must have the same type

### Bugs I hit
- Comparing an index with a value: `stack.top() >= height` should be `a[stack.top()] >= height`
- `right++` missing in a `while`: infinite loop
- `front()` on an empty deque in the first round
- `deque.front` without `()`
- Reading `a[i]` when `i == a.size()`: heap-buffer-overflow
- `if` instead of `while`: one low bar can pop many
- `deque<int> deque`: the variable hides the type, use another name

### Next
1. The classes in [05_stack_queue_deque.cpp](review/05_stack_queue_deque.cpp): `TwoStackQueue`*, `QueueStack`, `MinStack`*, `MyCircularQueue`, `ThreeStackDeque`. Tests are ready
2. `quickSort`* in [06_sorting.cpp](review/06_sorting.cpp)
3. Then Day 3: [day3.cpp](day3.cpp)

## Day 3, part 1 (2026-12-31): in progress

Done: `isValid`, `findKthLargest`, `topKFrequent` in [day3.cpp](day3.cpp) (17 checks)

### Learned
- `priority_queue<int>` is a **max**-heap, the opposite of Java. Min-heap: `priority_queue<int, vector<int>, greater<int>>`
- The 3 types: what it stores, where it keeps the data, the comparator's type. The 2nd cannot be skipped if the 3rd is given
- Lambda: `[](int a, int b) { return a < b; }`. `[&]` lets it use outside variables. In a heap: `decltype(cmp)` in `< >` and `cmp` in `( )`
- A comparator returns a `bool`: the case that is `-1` in Java is `true`. Never use `<=`
- `sort`: `true` = a comes first. Heap: `true` = a has less priority, so it leaves later. `<` = largest on top, `>` = smallest on top
- Two rules: `if (a.x != b.x) return ...;` then the second rule
- Map entry is a `pair`: `.first` is the key, `.second` the value
- Count with `m[key]++`, a missing key starts at 0
- `const string& w`: `&` = the original, no copy; `const` = cannot be changed
- `min(a, b)` and `max(a, b)` need the same type: `(int)v.size()`

### Bugs I hit
- `isValid`: `top()` on an empty stack, and `return true` instead of `return stack.empty()`
- One extra `(` gave many errors in library files: look for the first error that names my own file
- Comparator the wrong way round for a min-heap: no error, only wrong answers
- Empty comparator `{}` does not mean "default"
- `vector` has `push_back`, not `push`; `pop()` returns nothing, so read `top()` first

### Next
1. [day3.cpp](day3.cpp): `levelOrder`, `maxDepth`, `subsets`, `numIslands`. Tests are ready in `tests/day3_test.cpp`
2. Left from Day 2: `TwoStackQueue`*, `QueueStack`, `MinStack`*, `MyCircularQueue`, `ThreeStackDeque` in [05_stack_queue_deque.cpp](review/05_stack_queue_deque.cpp), and `quickSort`* in [06_sorting.cpp](review/06_sorting.cpp)
3. Graphs: [day3_graphs.cpp](day3_graphs.cpp)

## Day 3, part 2 (2027-01-01): all of day3.cpp, 34 checks pass

Done: `levelOrder`, `maxDepth`, `subsets`, `numIslands` in [day3.cpp](day3.cpp)

### Learned
- `queue<TreeNode*>`: `push` adds at the back, `front()` reads the oldest (not `top()`), `pop()` removes it and returns nothing. Store pointers, not whole nodes
- BFS by level: save `queue.size()` before the inner loop, because the size changes while I push children
- Recursion works the same as in Java. What is new is `&`: it decides if all the calls share one variable or each gets a copy
- `subsets`: `result` and `curCombo` are passed by `&` (shared, so `curCombo` needs push, recurse, pop). `index` is passed by value
- `result.push_back(curCombo)` stores a copy, so no `new ArrayList<>(cur)` as in Java
- 2D vector: `vector<vector<bool>> visited(rows, vector<bool>(cols, false))` means "how many, and what value"
- `&` goes in the parameter. The call uses the plain name: `bfs(grid, visited)`. Writing `&visited` in the call passes a pointer
- `grid.size()` = rows, `grid[0].size()` = columns
- Grid BFS: a neighbour must be inside the grid, be land, and be unvisited. Check the bounds first
- Mark a cell when it is **pushed**. Marking it when it is polled lets the same cell enter the queue many times

### Bugs I hit
- `levelOrder`: no check for an empty tree, so it read `nullptr->left`
- Passing `{}` to a `vector<int>&` parameter: a non-const `&` needs a real variable, so create it first
- `private:` applies to everything below it, so it also hid the next function
- `visited` created with no size, then `visited[r][c]`: out of bounds
- `visited` passed by value: the helper marked a copy, and the caller never saw it
- BFS started on every unvisited cell, without checking that it was land
- Used the number of rows as the column limit: only fails when the grid is not square

### Next
See [HANDOFF_CPP.md](HANDOFF_CPP.md)
