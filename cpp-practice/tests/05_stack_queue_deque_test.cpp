#include "../review/05_stack_queue_deque.cpp" // the code being tested
#include "check.h"

// Pushes v in order, sorts, and returns the values from top to bottom.
vector<int> sortedStack(const vector<int> &v)
{
    Solution s;
    stack<int> st;
    for (int x : v)
        st.push(x);
    s.sortStack(st);
    vector<int> result;
    while (!st.empty())
    {
        result.push_back(st.top());
        st.pop();
    }
    return result;
}

void testSortStack() // smallest on top
{
    CHECK_EQ(sortedStack({3, 1, 2}), vector<int>{1, 2, 3});
    CHECK_EQ(sortedStack({1, 2, 3}), vector<int>{1, 2, 3});
    CHECK_EQ(sortedStack({2, 1, 2, 1}), vector<int>{1, 1, 2, 2}); // duplicates
    CHECK_EQ(sortedStack({5}), vector<int>{5});
    CHECK_EQ(sortedStack({}), vector<int>{}); // empty
}

void testMinStack()
{
    MinStack s;
    CHECK_EQ(s.pop(), -1); // empty
    CHECK_EQ(s.top(), -1);
    CHECK_EQ(s.min(), -1);
    s.push(3);
    s.push(5);
    CHECK_EQ(s.top(), 5);
    CHECK_EQ(s.min(), 3);
    s.push(2);
    s.push(2); // the same minimum twice
    CHECK_EQ(s.min(), 2);
    CHECK_EQ(s.pop(), 2);
    CHECK_EQ(s.min(), 2); // one 2 is still there
    CHECK_EQ(s.pop(), 2);
    CHECK_EQ(s.min(), 3); // back to the old minimum
    CHECK_EQ(s.pop(), 5);
    CHECK_EQ(s.pop(), 3);
    CHECK_EQ(s.min(), -1); // empty again
}

void testTwoStackQueue()
{
    TwoStackQueue q;
    CHECK_EQ(q.isEmpty(), true);
    CHECK_EQ(q.poll(), -1); // empty
    CHECK_EQ(q.peek(), -1);
    q.offer(1);
    q.offer(2);
    CHECK_EQ(q.size(), 2);
    CHECK_EQ(q.peek(), 1);
    CHECK_EQ(q.size(), 2); // peek removes nothing
    CHECK_EQ(q.poll(), 1);
    q.offer(3); // offer again while 2 is still waiting
    CHECK_EQ(q.poll(), 2);
    CHECK_EQ(q.isEmpty(), false);
    CHECK_EQ(q.poll(), 3);
    CHECK_EQ(q.isEmpty(), true);
    CHECK_EQ(q.poll(), -1);
}

void testMaxWindows()
{
    Solution s;
    CHECK_EQ(s.maxWindows({1, 2, 3, 2, 4, 2, 1}, 3), vector<int>{3, 3, 4, 4, 4});
    CHECK_EQ(s.maxWindows({5, 4, 3, 2}, 2), vector<int>{5, 4, 3}); // the maximum expires each time
    CHECK_EQ(s.maxWindows({1, 2, 3}, 3), vector<int>{3});          // one window
    CHECK_EQ(s.maxWindows({3, 1, 2}, 1), vector<int>{3, 1, 2});    // k = 1
    CHECK_EQ(s.maxWindows({2, 2, 1, 1}, 2), vector<int>{2, 2, 1}); // duplicates
}

void testNextGreater()
{
    Solution s;
    CHECK_EQ(s.nextGreaterElement({4, 1, 2}, {3, 4, 1, 2}), vector<int>{-1, 2, -1});
    CHECK_EQ(s.nextGreaterElement({1, 2, 3}, {1, 2, 3}), vector<int>{2, 3, -1});
    CHECK_EQ(s.nextGreaterElement({3, 2, 1}, {3, 2, 1}), vector<int>{-1, -1, -1});
    CHECK_EQ(s.nextGreaterElement({5, 1}, {5, 3, 1, 9}), vector<int>{9, 9}); // one value answers several
    CHECK_EQ(s.nextGreaterElement({}, {1, 2}), vector<int>{});               // empty partial
}

void testLargestRectangle()
{
    Solution s;
    CHECK_EQ(s.largestRectangle({2, 1, 5, 6, 2, 3}), 10);
    CHECK_EQ(s.largestRectangle({1, 2, 3}), 4); // bars left at the end
    CHECK_EQ(s.largestRectangle({3, 2, 1}), 4);
    CHECK_EQ(s.largestRectangle({2, 2, 2}), 6); // equal heights
    CHECK_EQ(s.largestRectangle({2, 0, 2}), 2); // a gap
    CHECK_EQ(s.largestRectangle({4}), 4);
    CHECK_EQ(s.largestRectangle({}), 0); // empty
}

void testQueueStack()
{
    QueueStack s;
    CHECK_EQ(s.isEmpty(), true);
    CHECK_EQ(s.pop(), -1); // empty
    CHECK_EQ(s.top(), -1);
    s.push(1);
    s.push(2);
    s.push(3);
    CHECK_EQ(s.top(), 3);
    CHECK_EQ(s.top(), 3); // top changes nothing
    CHECK_EQ(s.pop(), 3);
    s.push(4);
    CHECK_EQ(s.pop(), 4);
    CHECK_EQ(s.pop(), 2);
    CHECK_EQ(s.isEmpty(), false);
    CHECK_EQ(s.pop(), 1);
    CHECK_EQ(s.isEmpty(), true);
}

void testCircularQueue()
{
    MyCircularQueue q(3);
    CHECK_EQ(q.isEmpty(), true);
    CHECK_EQ(q.isFull(), false);
    CHECK_EQ(q.deQueue(), false); // empty
    CHECK_EQ(q.Front(), -1);
    CHECK_EQ(q.Rear(), -1);
    CHECK_EQ(q.enQueue(1), true);
    CHECK_EQ(q.enQueue(2), true);
    CHECK_EQ(q.enQueue(3), true);
    CHECK_EQ(q.isFull(), true);
    CHECK_EQ(q.enQueue(4), false); // full
    CHECK_EQ(q.Rear(), 3);
    CHECK_EQ(q.deQueue(), true);
    CHECK_EQ(q.enQueue(4), true); // wraps around
    CHECK_EQ(q.Front(), 2);
    CHECK_EQ(q.Rear(), 4);
    q.deQueue();
    q.deQueue();
    CHECK_EQ(q.Front(), 4);
    CHECK_EQ(q.deQueue(), true);
    CHECK_EQ(q.isEmpty(), true);

    MyCircularQueue one(1);
    CHECK_EQ(one.enQueue(7), true);
    CHECK_EQ(one.isFull(), true);
    CHECK_EQ(one.Front(), 7);
    CHECK_EQ(one.Rear(), 7);
}

void testThreeStackDeque()
{
    ThreeStackDeque d;
    CHECK_EQ(d.pollFirst(), -1); // empty
    CHECK_EQ(d.pollLast(), -1);
    CHECK_EQ(d.peekFirst(), -1);
    CHECK_EQ(d.peekLast(), -1);
    for (int i = 1; i <= 5; i++)
        d.offerLast(i); // 1 2 3 4 5
    CHECK_EQ(d.peekFirst(), 1);
    CHECK_EQ(d.peekLast(), 5);
    CHECK_EQ(d.pollFirst(), 1); // the other side was empty
    CHECK_EQ(d.pollFirst(), 2);
    CHECK_EQ(d.pollLast(), 5);
    d.offerFirst(9); // 9 3 4
    CHECK_EQ(d.pollLast(), 4);
    CHECK_EQ(d.pollLast(), 3);
    CHECK_EQ(d.pollLast(), 9); // added at the front, taken from the back
    CHECK_EQ(d.pollLast(), -1);
}

// Remove the // in front of a test once you have written that code.
int main() // same order as the .cpp file
{
    testSortStack();
    testNextGreater();
    // testMaxWindows();
    // testLargestRectangle();
    // testTwoStackQueue();
    // testQueueStack();
    // testMinStack();
    // testCircularQueue();
    // testThreeStackDeque();
    return report();
}
