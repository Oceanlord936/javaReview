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

### Next
1. `review/01_binary_search.cpp`, starting with 14, Classic Binary Search (the `*` problems first)
2. Then `02_arrays_two_pointers` and `03_strings`
3. Plan and counts: [README.md](README.md)
