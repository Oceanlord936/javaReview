// Heap and top K
// C++ focus: priority_queue is a MAX-heap; greater<int> makes it a min-heap
// * = do these first. "Java:" is where your old solution is.

#include <algorithm>
#include <queue>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

struct ListNode {
    int value;
    ListNode* next;
    ListNode(int v) : value(v), next(nullptr) {}
};

class Solution {
public:
    // 326. Heapify   Java: Class14.java:9
    void heapify(vector<int>& a) {
    }

    // 363. Heap Offer   Java: Class15.java:62
    vector<int> offerHeap(vector<int> a, int ele) {
    }

    // Heap Poll   Java: Class15.java:103
    int pollHeap(vector<int>& a) {
    }

    // 367. Heap Update   Java: RedoReview.java:9399
    void updateHeap(vector<int>& a, int index, int ele) {
    }

    // 25. K Smallest In Unsorted Array   Java: RedoReview.java:12762
    vector<int> kSmallest(const vector<int>& a, int k) {
    }

    // * 436. Kth Largest Element In An Array   Java: Class14.java:117
    int findKthLargest(const vector<int>& a, int k) {
    }

    // * 67. Top K Frequent Words   Java: Class18.java:74
    // C++: priority_queue of pair<int, string>
    vector<string> topKFrequent(const vector<string>& combo, int k) {
    }

    // 26. Kth Smallest Number In Sorted Matrix   Java: Class19.java:100
    // C++: custom order: auto cmp = [&](...){...}; priority_queue<T, vector<T>, decltype(cmp)> pq(cmp);
    int kthSmallest(const vector<vector<int>>& matrix, int k) {
    }

    // 27. Kth Smallest Sum In Two Sorted Arrays   Java: Class1.java:330
    int kthSum(const vector<int>& a, const vector<int>& b, int k) {
    }

    // 192. Kth Smallest With Only 2, 3 As Factors   Java: RedoReview.java:4654
    int kthTwoThree(int k) {
    }

    // 193. Kth Smallest With Only 3, 5, 7 As Factors   Java: RedoReview.java:328
    long long kthThreeFiveSeven(int k) {
    }

    // 194. Kth Closest Point To <0,0,0>   Java: RedoReview.java:182
    vector<int> closestPoint(const vector<int>& a, const vector<int>& b, const vector<int>& c, int k) {
    }

    // 133. Merge K Sorted Array   Java: Questions.java:3384
    vector<int> mergeKArrays(const vector<vector<int>>& arrays) {
    }

    // 134. Merge K Sorted Lists   Java: RedoReview.java:1442
    ListNode* mergeKLists(const vector<ListNode*>& lists) {
    }

    // 200. Max Water Trapped II   Java: Class32.java:510
    int maxTrapped(const vector<vector<int>>& matrix) {
    }

    // 494. Meeting Rooms II   Java: Questions.java:3309
    int minMeetingRooms(vector<vector<int>>& intervals) {
    }
};
