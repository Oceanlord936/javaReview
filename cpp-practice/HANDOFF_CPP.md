# C++ practice: handoff

For the helper in a new session. Read this first. [LEARNING_LOG.md](LEARNING_LOG.md) has the details of what was learned, and [README.md](README.md) has the 4-day plan.

Last updated: 2027-01-01

## Goal
A Java programmer is learning C++ by solving again, in C++, problems they already know from Java.

## How to help
- **They write the solutions.** Review, explain and give hints. No full solutions unless they ask.
- Short answers in simple English. Compare with Java.
- "Check" means: run the tests, then explain the bugs found. Don't add extra work such as timing or benchmarks.
- Show a bug with a small concrete example. Explain why it is wrong, not only the fix.
- New problem: make sure the rules are in a comment above it and a test file exists.
- "Save progress" means: add to the learning log, update this file, commit, push to `main`. Leave typos and missing `;` out of the log.

## Run the tests
In `cpp-practice`:

```
.\runtest.bat day3
```

- It compiles `tests/day3_test.cpp` in WSL (C++17, address and undefined sanitizers) and stops after 10 seconds.
- They edit in Notepad++. Its Run (F5) command: `cmd /k D:\java-review\cpp-practice\runtest.bat $(NAME_PART)`
- Tests use `tests/check.h`: `CHECK_EQ` and `report()`.
- Some tests are commented out until the function is written. Look in the test file first.

## Done

| File | State |
|---|---|
| `day1.cpp` | all, 53 checks |
| `day2.cpp` | all, 50 checks |
| `warmup.cpp` | all, 6 checks |
| `day3.cpp` | all, 34 checks |
| `review/05_stack_queue_deque.cpp` | the `Solution` functions, 22 checks. The 5 classes are not written |

## Next, in this order
1. Left from Day 2 (`*` = do first):
   - `review/05_stack_queue_deque.cpp`: `TwoStackQueue`*, `MinStack`*, then `QueueStack`, `MyCircularQueue`, `ThreeStackDeque`. Tests are ready
   - `review/06_sorting.cpp`: `quickSort`*. Test is ready
2. `day3_graphs.cpp`: not started, **no tests yet**. `maxSlidingWindow` is the same idea as `maxWindows`, already done, so it can be skipped
3. The `*` problems in `review/07` to `11`. No tests yet:
   - 07: pre-order, Is BST, Delete In BST
   - 08: Is Balanced, Maximum Path Sum II, Lowest Common Ancestor
   - 10: 2 Sum, LRU Cache
   - 11: Deep Copy Graph, Course Schedule (also in `day3_graphs.cpp`, do it once)
   - Already done in `day3.cpp`: layer by layer (07), kth largest and top k words (09)
4. Day 4: `day4.cpp` numbers 1 (`IntVector`) and 4 (Shapes), then the `*` problems in `review/12` and `13`. No tests yet. All Subsets I is already done in `day3.cpp`

## Watch for these (they came up more than once)
- Missing `&` on a parameter, so the function changes a copy
- Reading `top()`, `front()` or `[0]` when the container is empty
- `pop()` returns nothing: read the value first
- Mixing up an index and the value at that index
- Every `new` needs one `delete`
