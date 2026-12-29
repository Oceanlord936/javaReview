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
