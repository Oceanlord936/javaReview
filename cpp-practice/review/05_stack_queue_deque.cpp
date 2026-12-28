// Stack, queue, deque
// C++ focus: top()/front() to read, pop() returns nothing
// * = do these first. "Java:" is where your old solution is.

#include <deque>
#include <queue>
#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
    // 280. Sort With 2 Stacks   Java: Class9.java:272
    void sortStack(stack<int>& s1) {
    }

    // 678. Next Greater Number I   Java: CLass36.java:6
    vector<int> nextGreaterElement(const vector<int>& partial, const vector<int>& all) {
    }

    // * 204. Maximum Values Of Size K Sliding Windows   Java: CLass36.java:63
    // C++: deque<int> of indices
    vector<int> maxWindows(const vector<int>& a, int k) {
    }

    // 198. Largest Rectangle In Histogram   Java: CLass36.java:162
    int largestRectangle(const vector<int>& a) {
    }
};

// * 31. Queue By Two Stacks   Java: Class9.java:359
class TwoStackQueue {
public:
    void offer(int x);
    int poll();
    int peek();
    int size() const;
    bool isEmpty() const;
private:
};

// 634. Stack By Queue(s)   Java: Class9.java:441
class QueueStack {
public:
    void push(int x);
    int pop();
    int top();
    bool isEmpty() const;
private:
};

// * 32. Stack With min()   Java: codeReview2026-2027winter.java:1024
class MinStack {
public:
    void push(int x);
    int pop();
    int top() const;
    int min() const;
private:
};

// Circular Queue   Java: Class9.java:208
class MyCircularQueue {
public:
    MyCircularQueue(int k);
    bool enQueue(int value);
    bool deQueue();
    int Front() const;
    int Rear() const;
    bool isEmpty() const;
    bool isFull() const;
private:
};

// 645. Deque By Three Stacks   Java: Class9.java:685
class ThreeStackDeque {
public:
    void offerFirst(int x);
    void offerLast(int x);
    int pollFirst();
    int pollLast();
    int peekFirst();
    int peekLast();
private:
};
