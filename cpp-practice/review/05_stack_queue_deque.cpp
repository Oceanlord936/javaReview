// Stack, queue, deque
// C++ focus: top()/front() to read, pop() returns nothing
// * = do these first. "Java:" is where your old solution is.

#include <deque> // use deque , use push_back or push_front  , the front() and back() is for peek 
// to poll out  , first peek fornt() or back() then pop_front() or pop_back() 
#include <queue>
#include <stack>
#include <climits>
#include <unordered_map>    // for unordered_map
#include <vector>
using namespace std;

class Solution {
public:
    // 280. Sort With 2 Stacks   Java: Class9.java:272
	
	//idea: 
	// first move all the ele in stack s1 to buffer s2, count and save the current min 
	
	
	// the input use & for referece. Why does a linked list use a pointer?
	// A list is a chain of nodes, and you reach it through the address of the first one.
    // It can be empty, so you need nullptr. A reference can't be null.
	
    void sortStack(stack<int>& s1) {
		
		stack<int> s2 ; 
		
		
		while(!s1.empty() ){
			int curMin = INT_MAX;
		    int count = 0 ; 
			while(!s1.empty() ){
				// find smaller 
				int cur =  s1.top(); // in C++ the pop does not return any  need to save seperately  
				s1.pop() ; 
				if(cur < curMin){
					curMin = cur; 
					count = 1 ; 
				}
				else if (cur == curMin){
					count++; 
				}
				
				//into buffer s2 
				s2.push(cur) ;
			}
			//s2 buffer remove >= , only place greater back to s1 
			// keep the smaller inside 
			while(!s2.empty() && s2.top() >= curMin){
				
				int cur = s2.top();
				s2.pop();
				if(cur > curMin){
					s1.push(cur); 
				}
			}
			// push count many curMin into s2 buffer top 
			for(int i = 0; i < count ; i++){
				s2.push(curMin); 
			}
		}
		// ALL sorted inside s2 , move back to s1 
		while(!s2.empty()){
			s1.push(s2.top()); 
			s2.pop();
		}
		
    }

    // 678. Next Greater Number I   Java: CLass36.java:6
    // For each value in partial: the first larger value to its right in all, or -1.
    // Rules: no duplicates in all; every value of partial is in all.
    // Example: all = {3, 4, 1, 2}, partial = {4, 1, 2} -> {-1, 2, -1}
	
	
	// idea: mono stack + map
	// stack = numbers already seen, still waiting for a larger one on the right
	// go through all once. for each new num:
	//   while the top is smaller than num: num is its next greater
	//       -> save top -> num in map, then pop
	//   always push num (now it waits too)
	
	// left in the stack at the end = no larger on the right, not in map -> -1
	// then for each in partial: get from map, or -1
	
	// why no overwrite: once saved it is popped, so later nums never see it
	
	// TC: O(n), each num is pushed once and popped at most once
	// SC: O(n)
	
    vector<int> nextGreaterElement(const vector<int>& partial, const vector<int>& all) {
		stack<int> mono ; 
		vector<int> result ; 
		unordered_map<int , int> largerMap ; 
		
		// loop the all 
		for(int num : all){
			
			if(mono.empty() ){
				mono.push(num); 
			}
			else {
				// fix the rule when new is about to break it 
				
				while(!mono.empty() && mono.top() < num ){
					//add to map pair as smaller on occur comapre to current 
					// meanig all those smaller can be realsed and paired 
					largerMap[mono.top()] = num ; 
					
					// remove top of mono stack till the new one can indeed comes in 
					mono.pop(); 
				}
				
				// always push new as rule has been fixed
				mono.push(num);
				
			}
		}
		
		// travser the map . each partial is inside map . not in map / in stack ones are the -1 no right larger 
		// use auto so easier , compiller figure out the type of that pair 
		for( int p : partial){
			if(largerMap.count(p)) {
				result.push_back(largerMap[p]); 
			}
			else {
				result.push_back(-1); 
			}
		}
		return result; 
    }

    // * 204. Maximum Values Of Size K Sliding Windows   Java: CLass36.java:63
    // C++: deque<int> of indices
    // Rules: 1 <= k <= size
    // Example: {1, 2, 3, 2, 4, 2, 1}, k = 3 -> {3, 3, 4, 4, 4}
    vector<int> maxWindows(const vector<int>& a, int k) {
    }

    // 198. Largest Rectangle In Histogram   Java: CLass36.java:162
    // Rules: heights >= 0, each bar has width 1. Empty -> 0.
    // Example: {2, 1, 5, 6, 2, 3} -> 10
    int largestRectangle(const vector<int>& a) {
    }
};

// * 31. Queue By Two Stacks   Java: Class9.java:359
// Rules: poll() and peek() return -1 when empty (Java returned null, an int cannot)
class TwoStackQueue {
public:
    void offer(int x) {}
    int poll() {}
    int peek() {}
    int size() const {}
    bool isEmpty() const {}
private:
};

// 634. Stack By Queue(s)   Java: Class9.java:441
// Rules: pop() and top() return -1 when empty
class QueueStack {
public:
    void push(int x) {}
    int pop() {}
    int top() {}
    bool isEmpty() const {}
private:
};

// * 32. Stack With min()   Java: codeReview2026-2027winter.java:1024
// Rules: pop(), top() and min() return -1 when empty
class MinStack {
public:
    void push(int x) {}
    int pop() {}
    int top() const {}
    int min() const {}
private:
};

// Circular Queue   Java: Class9.java:208
// Rules: k >= 1. enQueue returns false when full, deQueue returns false when empty.
//        Front() and Rear() return -1 when empty.
class MyCircularQueue {
public:
    MyCircularQueue(int k) {}
    bool enQueue(int value) {}
    bool deQueue() {}
    int Front() const {}
    int Rear() const {}
    bool isEmpty() const {}
    bool isFull() const {}
private:
};

// 645. Deque By Three Stacks   Java: Class9.java:685
// Rules: poll and peek return -1 when empty
class ThreeStackDeque {
public:
    void offerFirst(int x) {}
    void offerLast(int x) {}
    int pollFirst() {}
    int pollLast() {}
    int peekFirst() {}
    int peekLast() {}
private:
};
