// Day 2: pointers and memory (cheat sheet 4)
// The site defines ListNode; use its field names (val or value).
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int v) : val(v), next(nullptr) {}
};

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
    }

    ListNode* middleNode(ListNode* head) {
    }

    bool hasCycle(ListNode* head) {
    }

    ListNode* mergeTwoLists(ListNode* a, ListNode* b) {
    }

    // Also delete the removed nodes.
    ListNode* removeElements(ListNode* head, int target) {
    }

    ListNode* insertSorted(ListNode* head, int value) {
    }
};

// Design Linked List: you write the constructor and destructor too.
class MyLinkedList {
public:
    MyLinkedList() {}
    ~MyLinkedList() {}
    int get(int index) {}
    void addAtHead(int val) {}
    void addAtTail(int val) {}
    void addAtIndex(int index, int val) {}
    void deleteAtIndex(int index) {}
};
