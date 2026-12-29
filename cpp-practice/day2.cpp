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
    // Reverse Linked List
    // Reverse the list and return the new head.
    // Rules: relink the existing nodes, no new nodes. Empty -> nullptr. O(n) time, O(1) space.
    // Example: 1 -> 2 -> 3  becomes  3 -> 2 -> 1
    ListNode* reverseList(ListNode* head) {
    }

    // Middle Node
    // Return the middle node of the list.
    // Rules: with an even length, return the FIRST of the two middle nodes. Empty -> nullptr.
    //        (LeetCode 876 wants the second one, so check your site.)
    // Example: 1 -> 2 -> 3       returns the node 2
    //          1 -> 2 -> 3 -> 4  returns the node 2
    ListNode* middleNode(ListNode* head) {
    }

    // Linked List Cycle
    // Does following next ever come back to a node you already visited?
    // Rules: O(1) extra space. Empty -> false.
    // Example: 1 -> 2 -> 3 -> back to 2   true
    //          1 -> 2 -> 3 -> nullptr     false
    bool hasCycle(ListNode* head) {
    }

    // Merge Two Sorted Lists
    // Both lists are sorted ascending. Merge them into one sorted list, return its head.
    // Rules: relink the existing nodes, no copies. Either list may be empty.
    // Example: 1 -> 4 -> 6  and  2 -> 3  becomes  1 -> 2 -> 3 -> 4 -> 6
    ListNode* mergeTwoLists(ListNode* a, ListNode* b) {
    }

    // Remove Linked List Elements
    // Remove every node whose value equals target, return the head.
    // Rules: the head may need removing too, even several in a row.
    //        delete each node you remove, exactly once.
    // Example: 5 -> 5 -> 1 -> 5 -> 2, target 5  becomes  1 -> 2
    //          5 -> 5, target 5  becomes  nullptr
    ListNode* removeElements(ListNode* head, int target) {
    }

    // Insert In Sorted Linked List
    // Insert a new node with this value so the list stays sorted, return the head.
    // Rules: it may go before the head, in the middle, at the end, or into an empty list.
    // Example: 1 -> 3 -> 5, value 4  becomes  1 -> 3 -> 4 -> 5
    //          1 -> 3, value 0       becomes  0 -> 1 -> 3
    ListNode* insertSorted(ListNode* head, int value) {
    }
};

// Design Linked List
// Build your own linked list class. Indices start at 0.
//   get(index)              value at index, or -1 if the index is invalid
//   addAtHead(val)          insert before the first node
//   addAtTail(val)          insert after the last node
//   addAtIndex(index, val)  insert before the node at index; index == length appends;
//                           a larger index does nothing
//   deleteAtIndex(index)    remove the node at index; an invalid index does nothing
// Rules: add your own fields and constructor. The destructor must delete every node.
// Example: addAtHead(1), addAtTail(3), addAtIndex(1, 2)  gives  1 -> 2 -> 3
//          get(1) -> 2, deleteAtIndex(1), get(1) -> 3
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
