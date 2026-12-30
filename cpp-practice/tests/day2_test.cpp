#include "../day2.cpp" // the code being tested
#include "check.h"

// ---------- helpers ----------

// {1, 2, 3} -> the list 1 -> 2 -> 3
ListNode *build(const vector<int> &v)
{
    ListNode dummy(0);
    ListNode *tail = &dummy;
    for (int x : v)
    {
        tail->next = new ListNode(x);
        tail = tail->next;
    }
    return dummy.next;
}

// The list back to a vector, so CHECK_EQ can compare and print it.
// Stops after 100 nodes in case the list has become a loop by accident.
vector<int> values(ListNode *head)
{
    vector<int> v;
    while (head != nullptr && v.size() < 100)
    {
        v.push_back(head->val);
        head = head->next;
    }
    return v;
}

void freeList(ListNode *head)
{
    while (head != nullptr)
    {
        ListNode *next = head->next; // save it before the node is gone
        delete head;
        head = next;
    }
}

// Reads the values, then frees the list.
vector<int> take(ListNode *head)
{
    vector<int> v = values(head);
    freeList(head);
    return v;
}

// ---------- tests ----------

void testReverseList()
{
    Solution s;
    CHECK_EQ(take(s.reverseList(build({1, 2, 3}))), vector<int>{3, 2, 1});
    CHECK_EQ(take(s.reverseList(build({1, 2}))), vector<int>{2, 1});
    CHECK_EQ(take(s.reverseList(build({1}))), vector<int>{1}); // one node
    CHECK_EQ(take(s.reverseList(nullptr)), vector<int>{});     // empty
}

// Value of the middle node, or -1 if there is none.
int middleValue(const vector<int> &v)
{
    Solution s;
    ListNode *head = build(v);
    ListNode *mid = s.middleNode(head);
    int result = mid == nullptr ? -1 : mid->val;
    freeList(head);
    return result;
}

void testMiddleNode() // even length: the FIRST of the two middles
{
    CHECK_EQ(middleValue({1, 2, 3}), 2);
    CHECK_EQ(middleValue({1, 2, 3, 4, 5}), 3);
    CHECK_EQ(middleValue({1, 2, 3, 4}), 2); // even
    CHECK_EQ(middleValue({1, 2}), 1);       // even, two nodes
    CHECK_EQ(middleValue({1}), 1);          // one node
    CHECK_EQ(middleValue({}), -1);          // empty
}

// Builds 1 -> 2 -> ... -> n, links the last node back to the node at index
// "back" (-1 = no loop), and returns what hasCycle says.
bool cycleResult(int n, int back)
{
    Solution s;
    vector<ListNode *> nodes;
    for (int i = 0; i < n; i++)
    {
        nodes.push_back(new ListNode(i + 1));
        if (i > 0)
            nodes[i - 1]->next = nodes[i];
    }
    if (back >= 0)
        nodes[n - 1]->next = nodes[back];
    bool result = s.hasCycle(n == 0 ? nullptr : nodes[0]);
    for (ListNode *node : nodes)
        delete node;
    return result;
}

void testHasCycle()
{
    CHECK_EQ(cycleResult(3, 1), true); // back to the middle
    CHECK_EQ(cycleResult(4, 0), true); // back to the head
    CHECK_EQ(cycleResult(3, 2), true); // last node points to itself
    CHECK_EQ(cycleResult(1, 0), true); // one node pointing to itself
    CHECK_EQ(cycleResult(3, -1), false);
    CHECK_EQ(cycleResult(4, -1), false);
    CHECK_EQ(cycleResult(1, -1), false); // one node
    CHECK_EQ(cycleResult(0, -1), false); // empty
}

void testMergeTwoLists()
{
    Solution s;
    CHECK_EQ(take(s.mergeTwoLists(build({1, 4, 6}), build({2, 3}))), vector<int>{1, 2, 3, 4, 6});
    CHECK_EQ(take(s.mergeTwoLists(build({1, 2}), build({3, 4}))), vector<int>{1, 2, 3, 4});
    CHECK_EQ(take(s.mergeTwoLists(build({5}), build({1, 2}))), vector<int>{1, 2, 5});
    CHECK_EQ(take(s.mergeTwoLists(build({1, 1}), build({1}))), vector<int>{1, 1, 1}); // duplicates
    CHECK_EQ(take(s.mergeTwoLists(build({1, 2}), nullptr)), vector<int>{1, 2});       // one empty
    CHECK_EQ(take(s.mergeTwoLists(nullptr, build({1, 2}))), vector<int>{1, 2});
    CHECK_EQ(take(s.mergeTwoLists(nullptr, nullptr)), vector<int>{}); // both empty
}

void testRemoveElements() // a forgotten delete shows up as a leak at the end
{
    Solution s;
    CHECK_EQ(take(s.removeElements(build({5, 5, 1, 5, 2}), 5)), vector<int>{1, 2}); // head, twice
    CHECK_EQ(take(s.removeElements(build({1, 5, 5, 2}), 5)), vector<int>{1, 2});    // two in a row
    CHECK_EQ(take(s.removeElements(build({1, 2, 5}), 5)), vector<int>{1, 2});       // last node
    CHECK_EQ(take(s.removeElements(build({5, 5}), 5)), vector<int>{});              // all of them
    CHECK_EQ(take(s.removeElements(build({1, 2}), 5)), vector<int>{1, 2});          // none
    CHECK_EQ(take(s.removeElements(nullptr, 5)), vector<int>{});                    // empty
}

void testInsertSorted()
{
    Solution s;
    CHECK_EQ(take(s.insertSorted(build({1, 3, 5}), 4)), vector<int>{1, 3, 4, 5}); // middle
    CHECK_EQ(take(s.insertSorted(build({1, 3}), 0)), vector<int>{0, 1, 3});       // before the head
    CHECK_EQ(take(s.insertSorted(build({1, 3}), 9)), vector<int>{1, 3, 9});       // at the end
    CHECK_EQ(take(s.insertSorted(build({1, 3}), 3)), vector<int>{1, 3, 3});       // same value
    CHECK_EQ(take(s.insertSorted(nullptr, 7)), vector<int>{7});                   // empty
}

void testMyLinkedList()
{
    MyLinkedList list;
    CHECK_EQ(list.get(0), -1); // empty
    list.deleteAtIndex(0);     // does nothing
    list.addAtHead(1);
    list.addAtTail(3);
    list.addAtIndex(1, 2); // 1 -> 2 -> 3
    CHECK_EQ(list.get(0), 1);
    CHECK_EQ(list.get(1), 2);
    CHECK_EQ(list.get(2), 3);
    CHECK_EQ(list.get(3), -1);  // too large
    CHECK_EQ(list.get(-1), -1); // negative
    list.deleteAtIndex(1);      // 1 -> 3
    CHECK_EQ(list.get(1), 3);
    list.addAtIndex(2, 4); // index == length: appends, 1 -> 3 -> 4
    CHECK_EQ(list.get(2), 4);
    list.addAtIndex(9, 5); // too large: does nothing
    CHECK_EQ(list.get(3), -1);
    list.addAtIndex(0, 0); // 0 -> 1 -> 3 -> 4
    CHECK_EQ(list.get(0), 0);
    list.deleteAtIndex(3); // last node, 0 -> 1 -> 3
    list.addAtTail(6);     // 0 -> 1 -> 3 -> 6
    CHECK_EQ(list.get(3), 6);
    list.deleteAtIndex(0); // head, 1 -> 3 -> 6
    CHECK_EQ(list.get(0), 1);

    MyLinkedList other;
    other.addAtTail(8); // tail of an empty list
    CHECK_EQ(other.get(0), 8);
    other.deleteAtIndex(0); // empty again
    other.addAtTail(9);
    CHECK_EQ(other.get(0), 9);
} // the destructors run here: they must delete the remaining nodes

// Remove the // in front of a test once you have written that function.
int main()
{
    testReverseList();
    testMiddleNode();
    testHasCycle();
    testMergeTwoLists();
    testRemoveElements();
    testInsertSorted();
    testMyLinkedList();
    return report();
}
