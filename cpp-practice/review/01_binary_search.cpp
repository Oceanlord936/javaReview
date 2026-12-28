// Binary search
// C++ focus: vector, const reference, returning {row, col}
// * = do these first. "Java:" is where your old solution is.

#include <algorithm>
#include <deque>
#include <vector>
using namespace std;

// The site provides this. get() returns nullptr when out of bounds; confirm on the site.
class Dictionary {
public:
    const int* get(int index) const;
};

class Solution {
public:
    // * 14. Classic Binary Search   Java: Class1.java:30
    // C++: (int)a.size() - 1, because size() is unsigned
    int binarySearch(const vector<int>& a, int target) {
    }

    // * 267. Search In Sorted Matrix I   Java: Class1.java:61
    // C++: return {row, col};
    vector<int> search(const vector<vector<int>>& matrix, int target) {
    }

    // * 15. First Occurrence   Java: Class1.java:111
    int firstOccur(const vector<int>& a, int target) {
    }

    // 17. Closest In Sorted Array   Java: Class1.java:195
    int closest(const vector<int>& a, int target) {
    }

    // * 19. K Closest In Sorted Array   Java: Class1.java:229
    vector<int> kClosest(const vector<int>& a, int target, int k) {
    }

    // 636. Smallest Element Larger Than Target   Java: RedoReview.java:7914
    int smallestElementLargerThanTarget(const vector<int>& a, int target) {
    }

    // 68. Missing Number I (unsorted)   Java: Class16.java:22
    int missing(const vector<int>& a) {
    }

    // 69. Missing Number II (sorted)   Java: codeReview2026-2027winter.java:248
    int missingSorted(const vector<int>& a) {
    }

    // 401. Search In Bitonic Array   Java: codeReview2026-2027winter.java:293
    int searchBitonic(const vector<int>& a, int target) {
    }

    // 20. Search In Unknown Sized Sorted Array   Java: codeReview2026-2027winter.java:367
    int searchUnknown(const Dictionary& dict, int target) {
    }

    // Find Two Missing (sorted)   Java: Class4.java:194
    vector<int> findTwoMiss(const vector<int>& a) {
    }

    // 21. Search In Shifted Sorted Array I   Java: Questions.java:167
    int searchShifted(const vector<int>& a, int target) {
    }

    // 22. Search In Shifted Sorted Array II   Java: Questions.java:58
    int searchShiftedII(const vector<int>& a, int target) {
    }

    // 659. First Bad Version   Java: Questions.java:15
    int findFirstBadVersion(int n) {
    }

    // 161. Square Root I   Java: RedoReview.java:3820
    int sqrtInt(int x) {
    }

    // 202. Kth Smallest In Two Sorted Arrays   Java: Class35.java:9
    int kth(const vector<int>& a, const vector<int>& b, int k) {
    }
};
