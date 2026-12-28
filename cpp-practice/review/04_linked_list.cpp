// Linked lists
// C++ focus: ListNode* and ->, stack-allocated dummy, delete
// * = do these first. "Java:" is where your old solution is.

#include <unordered_map>
#include <vector>
using namespace std;

struct ListNode {
    int value;
    ListNode* next;
    ListNode(int v) : value(v), next(nullptr) {}
};

struct RandomListNode {
    int value;
    RandomListNode* next;
    RandomListNode* random;
    RandomListNode(int v) : value(v), next(nullptr), random(nullptr) {}
};

struct SkipListNode {
    int value;
    SkipListNode* next;
    SkipListNode* forward;
    SkipListNode(int v) : value(v), next(nullptr), forward(nullptr) {}
};

class Solution {
public:
    // * 34. Reverse Linked List (iterative)   Java: Class5.java:18
    ListNode* reverseList(ListNode* head) {
    }

    // 653. Reverse Linked List (recursive)   Java: Class8.java:134
    ListNode* reverseRecursive(ListNode* head) {
    }

    // * 36. Middle Node Of Linked List   Java: Class5.java:54
    // C++: while (fast && fast->next): a pointer is false when null
    ListNode* middleNode(ListNode* head) {
    }

    // * 37. Check If Linked List Has A Cycle   Java: Class5.java:83
    bool hasCycle(ListNode* head) {
    }

    // 38. Cycle Node In Linked List   Java: RedoReview.java:3414
    ListNode* cycleNode(ListNode* head) {
    }

    // 39. Insert In Sorted Linked List   Java: Class5.java:110
    ListNode* insert(ListNode* head, int value) {
    }

    // * 40. Merge Two Sorted Linked Lists   Java: Class5.java:161
    // C++: ListNode dummy(0); ListNode* cur = &dummy; no new needed
    ListNode* merge(ListNode* one, ListNode* two) {
    }

    // 41. ReOrder Linked List   Java: Class5.java:197
    ListNode* reorder(ListNode* head) {
    }

    // 42. Partition Linked List   Java: Class5.java:288
    ListNode* partition(ListNode* head, int target) {
    }

    // * 414. Remove Linked List Elements   Java: Class5.java:452
    // C++: save the node, relink, then delete it
    ListNode* removeElements(ListNode* head, int val) {
    }

    // 223. Add Two Numbers   Java: Class5.java:333
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
    }

    // 306. Check If Linked List Is Palindrome   Java: Class5.java:407
    bool isPalindrome(ListNode* head) {
    }

    // 35. Reverse Linked List In Pairs   Java: Class23.java:201
    ListNode* reverseInPairs(ListNode* head) {
    }

    // 131. Deep Copy Linked List With Random Pointer   Java: Class31.java:20
    RandomListNode* copy(RandomListNode* head) {
    }

    // 130. Deep Copy Skip List   Java: RedoReview.java:4839
    SkipListNode* copy(SkipListNode* head) {
    }

    // Selection Sort On A Linked List   Java: RedoReview.java:3364
    ListNode* selectionSort(ListNode* head) {
    }
};
