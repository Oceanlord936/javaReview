# C++ in 4 days (for a Java programmer)

Where I am now and what is next: [HANDOFF_CPP.md](HANDOFF_CPP.md).

1. Read the cheat sheet section for the day ([CHEATSHEET.md](CHEATSHEET.md), about 30 min).
2. Re-solve problems you already know from Java, in `review/`. Start with the ones marked `*`.
3. Run them on the practice site. Stuck on the algorithm? Each problem says where your Java solution is.

| Day | Cheat sheet | Do the `*` problems in | `*` count |
|---|---|---|---|
| 1 | 1-3 | `01_binary_search`, `02_arrays_two_pointers`, `03_strings` | 11 |
| 2 | 4 | `04_linked_list`, `05_stack_queue_deque`, `06_sorting` | 9 |
| 3 | 5, 7 | `07_tree_traversal_bst`, `08_tree_recursion`, `09_heap_topk`, `10_hash_map`, `11_graph_bfs_dfs` | 13 |
| 4 | 6 | `day4.cpp` numbers 1 and 4, then `12_backtracking`, `13_dp` | 7 |

`day1.cpp`, `day2.cpp`, `day3.cpp` are a smaller set that mostly overlaps with `review/`; do a problem in one place, not both. `day3_graphs.cpp` has Dijkstra and union-find, which are not in the Java files.

All 239 problems are there for later; the 40 marked `*` are the 4-day plan.

- `Java: Class5.java:54` means line 54 of that file. All under `D:\workspace`: `ClassN` is in `LaiOffer2026Summer/src/flagshipClass`, `Questions` in `LaiOffer2026Summer/src/vipClassQuestions`, `RedoReview` and `WrongQuestionReview` in `laiCode/src/laiCode`, `codeReview...` in the parent folder.
- Signatures are translated from the Java ones. If the site's differ (types or names such as `value` / `key` / `val`), use the site's.
- An online judge checks output, not memory. Check yourself that every `new` has one `delete`.

## Run tests locally

```
.\runtest.bat day1
```

This compiles `tests/day1_test.cpp`, which includes `day1.cpp`, and runs it. For another file, copy `day1_test.cpp`, rename it (`01_binary_search_test.cpp`) and change the include (`"../review/01_binary_search.cpp"`).
