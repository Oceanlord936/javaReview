#include "../warmup.cpp" // the code being tested
#include "check.h"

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

// Reads the values, then frees the list.
vector<int> take(ListNode *head)
{
    vector<int> v;
    while (head != nullptr)
    {
        v.push_back(head->val);
        ListNode *next = head->next;
        delete head;
        head = next;
    }
    return v;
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

// Remove the // in front of a test once you have written that function.
int main()
{
    testRemoveElements();
    return report();
}
