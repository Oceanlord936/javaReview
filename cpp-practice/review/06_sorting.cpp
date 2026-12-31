// Sorting and simple recursion
// C++ focus: pass the vector by reference into the recursion
// * = do these first. "Java:" is where your old solution is.

#include <algorithm>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution {
public:
    // 9. Merge Sort   Java: Class7.java:39
    // Return the values in ascending order.
    // Rules: split in half, sort each half, merge the two. O(n log n). Empty -> empty.
    //        a is passed by value, so it is a copy: the caller's vector does not change.
    // Example: {4, 2, -3, 6, 1} -> {-3, 1, 2, 4, 6}
    vector<int> mergeSort(vector<int> a) {
    }

    // * 10. Quick Sort   Java: Class7.java:104
    // Sort a in ascending order, in place: change a itself, return nothing.
    // Rules: put one value (the pivot) in its final place, smaller ones to its left, larger ones
    //        to its right, then do the same for both sides. Duplicates and empty must work.
    //        Average O(n log n).
    // Example: {4, 2, -3, 6, 1} becomes {-3, 1, 2, 4, 6}
    // C++: helper(vector<int>& a, int l, int r): forget the & and nothing gets sorted
    void quickSort(vector<int>& a) {
    }

    // 11. Rainbow Sort   Java: RedoReview.java:8857
    // a has only the values -1, 0 and 1. Sort them in place: all -1, then all 0, then all 1.
    // Rules: one pass, O(n) time, O(1) extra space. Some of the values may be missing.
    // Example: {1, 0, 1, -1, 0} becomes {-1, 0, 0, 1, 1}
    void rainbowSort(vector<int>& a) {
    }

    // 400. Rainbow Sort III   Java: Questions.java:503
    // The same idea with k colours, numbered 1 to k. Sort them in place.
    // Rules: every value is between 1 and k. Goal: O(n log k) time.
    // Example: {3, 1, 2, 3, 1}, k = 3 becomes {1, 1, 2, 3, 3}
    void rainbowSortIII(vector<int>& a, int k) {
    }

    // 261. Sort In Specified Order   Java: RedoReview.java:4534
    // Sort a1 in the order given by a2. Values that are not in a2 go last, in ascending order.
    // Rules: a2 has no duplicates, a1 may have some: keep all of them.
    //        A value of a2 that is not in a1 is ignored.
    // Example: a1 = {2, 1, 2, 5, 7, 1, 9, 3}, a2 = {2, 1, 3} -> {2, 2, 1, 1, 3, 5, 7, 9}
    // C++: sort() with a lambda that captures a map: [&](int x, int y)
    vector<int> sortSpecial(vector<int> a1, const vector<int>& a2) {
    }

    // 276. Get Count Array   Java: RedoReview.java:17996
    // For each a[i]: how many values to its right are smaller than it?
    // Rules: a has the values 1 to n, each once. a must not change. Goal: O(n log n).
    // Example: {4, 1, 3, 2} -> {3, 0, 1, 0}
    //          4 has 1, 3, 2 to its right (3 smaller); 3 has only 2 (1 smaller)
    vector<int> countArray(const vector<int>& a) {
    }

    // 12. Fibonacci Number   Java: Class25.java:13
    // Return the k-th Fibonacci number: each one is the sum of the two before it.
    // Rules: F(0) = 0, F(1) = 1. k < 0 -> 0. Goal: O(k) time.
    // Example: k = 2 -> 1,  k = 6 -> 8   (0, 1, 1, 2, 3, 5, 8)
    long long fibonacci(int k) {
    }

    // 13. a To The Power Of b   Java: Class7.java:250
    // Return a to the power of b.
    // Rules: b >= 0. Anything to the power of 0 is 1. a may be negative or 0.
    //        The result fits in a long long. Goal: O(log b).
    // Example: 2, 10 -> 1024    -3, 3 -> -27    5, 0 -> 1
    long long power(int a, int b) {
    }
};
