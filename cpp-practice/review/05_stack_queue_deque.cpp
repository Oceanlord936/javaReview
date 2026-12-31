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
#include <deque>
#include <algorithm>  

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
    // A window covers k neighbours. It starts at the left and moves 1 step right each time.
    // Return the largest value of every window, from left to right.
    // Rules: 1 <= k <= size, so the result has size - k + 1 values. a may have duplicates.
    //        Goal: O(n), so do not scan all k values again for each window.
    // Example: {1, 2, 3, 2, 4, 2, 1}, k = 3 -> {3, 3, 4, 4, 4}
    //          windows: {1,2,3} {2,3,2} {3,2,4} {2,4,2} {4,2,1}
    //          {5, 4, 3, 2}, k = 2 -> {5, 4, 3}
	
	//idea : for sliding window fix size -> use Mono deque to keep the local max at the front of the deque 
	// this means the deque need to maintain a "descending rule"
	// as to maintail the Rule , the cannot be "candiate" ele poped out from the right abck then new comes in 
	// this is keep going till reach k size of the window -> as the deque size no longer the size of the window 
	// use right left index 
	
	// for each loop by right index (the scan pointer ) 
	// check if window reach k size 
	// check if front of deque too old -> when the ele if front of the deuque is less then the left = right - k +1 
	// need to discard old dequeu left 
	
	// 4 steps :
	// 1. check old , if front of the deuque is < left of window . discard 
	// 2. when new comes in , if the right back is smaller -> break descdening rule
	// fix rule by loop discard right back in deque
	// 3. as already fixed the rule , always push back 
	// 4. check if window is full . the window is full when left is >= 0 
	// left = right - k +1 . assume started from negative k +1 
	
	//Notice: the deque itself save index 
    vector<int> maxWindows(const vector<int>& a, int k) {
		
		vector<int> result ; 
		deque<int> deque  ; 
		
		 // actual left is calculated , left = right - k +1 ; 
		for (int right = 0 ;  right  < (int)a.size() ; right++) {
			// 4 steps:
			
			// 1: discard old -> check non empty as well 
			if( !deque.empty()&& deque.front() < right - k +1 ) {
				
				deque.pop_front(); 
			}
			
			// 2: when reach a new ele that break the rule 
			// fix its by pop back 
			while(!deque.empty() && a[deque.back()] < a[right]){
				deque.pop_back(); 
			}
			
			// 3: as rule fixed , push as always -> save index in deuque , not value 
			deque.push_back(right);
			// 4: check if window is ready to save max 
			// as each time it slide , the window is always full at k after the leftside of window  is reach over 0 
			// (when not yet full the left side of window is treated as negative )
			if(right - k +1 >= 0 ) {
				// max is the left of the deque 
				result.push_back(a[deque.front() ]); 
			}
			
		}
		return result ; 	
    }

    // 198. Largest Rectangle In Histogram   Java: CLass36.java:162
    // a[i] is the height of bar i. The bars stand side by side, each 1 wide.
    // Return the area of the largest rectangle that fits inside the bars.
    // Rules: the rectangle covers neighbouring bars, and is only as high as the shortest one.
    //        area = shortest height * number of bars. Heights >= 0. Empty -> 0. Goal: O(n).
    // Example: {2, 1, 5, 6, 2, 3} -> 10   (bars 5 and 6: height 5 * 2 bars)
    //          {1, 2, 3} -> 4             (bars 2 and 3: height 2 * 2 bars)
    //          {2, 0, 2} -> 2             (a 0 splits the bars)
	
	
	// idea : as to find max area , need globalMax
	// the height is from a rule fix ascending mono stack where the top is the max 
	// the width is from right cur index  to left 
	// Where is that left ? that left side is neaest bar just under it .
	// use a facke bar at end -> force triger the check of left bar 
	
	// when stack empty , that left is 0 
	
	// Notcie:  in the mono stack , the closest to the left was at least same -> can form rectangle 
	// if has broken rule already handled ealier 
	// what is left just under the top is th enearest lower bar 
	
	// Notide: only cound the bar between 2 wall 
	// which is why wdith is right wall - left wall -1 
	// eg: 
	//index:    2     3     4
	//height:   5     6     2
     //    wall  [6]   wall
	
	//width = right wall - left wall - 1
    //  = 4 - 2 - 1
    //  = 1

	// area  = 6 × 1 = 6
	
	
	// idea sum : 
	// use strick ascedning mono stack -> the top is the current largest 
	// thus when reach eqal or descdening triger the calculation of each bar forming rectangle in stack 
	// as need to handle the very first bar and the last bar 
	
	// -> last bar need triger , use one additinal fake bar at array size() -> give that fake bar height 0 
	// the first bar case -> need to initiaed the left wall to be -1 
	
	// the height is the top of the stack 
	// the width = rightwall - left wall -1 ; as right wall is the current equal or decending index i 
	// the left wall is the one under the top of the stack 
	
	// the actull stragetgy:
	// traverse the array 
	//1. first handle the fake cur bar , if reach index array size -> give it 0 height , else use actual real height a[i]
	// 2. fix the rule : when the cur height is still equal / descdening when compare to top 
	// loop handle , get cur max height , calcualte width , get area , update the global max 

	
    int largestRectangle(const vector<int>& a) {
		stack<int> stack; 
		int globalMax = 0 ; 
		
		// add an additinal fack bar , at index a size 
		for(int i = 0 ; i <= (int)a.size(); i++ ){
			
			// handle the fake bar -> give the fake bar 0 height , so it triger the calculation 
			int curHeight = (i == (int)a.size() ) ? 0 : a[i]; 
		
			// fix rule 
			// check ascedning, if break rule , triger calcualtion 
			// this need multiple loop as it can have many rectangle fromed 
			// -> each has the height , width , area calculation 
			while ( !stack.empty() && a[stack.top()] >= curHeight){
				
				int height = a[stack.top()]; // the cur max 
				stack.pop(); 
				
				int left = -1 ; // left wall  placeholder , hanle the first bar in stack then triger calculation case 
				if(!stack.empty()){
					left = stack.top(); 
				}
				int width = i - left -1 ; // exclude the left right wall 
				// the right wall is current i , left wall is the left bar 
				int area = width * height; 
				globalMax = max(area , globalMax ); 
			}
			
			// always push to satck , as rull has been fixed 
			// push index into stack 
			stack.push(i); 	
		}
		
		return globalMax; 
    }
	
};

// * 31. Queue By Two Stacks   Java: Class9.java:359
// Build a queue (first in, first out) using only two stacks.
//   offer(x)   add x at the back
//   poll()     remove the front (the oldest) and return it
//   peek()     return the front, remove nothing
//   size()     number of elements
//   isEmpty()  true if there are none
// Rules: poll() and peek() return -1 when empty (Java returned null, an int cannot).
//        The only containers allowed are two stack<int>. Average cost per call: O(1).
// Example: offer(1), offer(2), poll() -> 1, offer(3), poll() -> 2, poll() -> 3, poll() -> -1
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
// Build a stack (last in, first out) using only a queue.
//   push(x)    add x on top
//   pop()      remove the top (the newest) and return it
//   top()      return the top, remove nothing
//   isEmpty()  true if there are none
// Rules: pop() and top() return -1 when empty.
//        Use queue<int> only: you can add at the back and remove at the front. One is enough.
// Example: push(1), push(2), top() -> 2, pop() -> 2, push(3), pop() -> 3, pop() -> 1, pop() -> -1
class QueueStack {
public:
    void push(int x) {}
    int pop() {}
    int top() {}
    bool isEmpty() const {}
private:
};

// * 32. Stack With min()   Java: codeReview2026-2027winter.java:1024
// A normal stack that can also tell you its smallest value.
//   push(x)  add x on top
//   pop()    remove the top and return it
//   top()    return the top, remove nothing
//   min()    return the smallest value now in the stack, remove nothing
// Rules: pop(), top() and min() return -1 when empty.
//        Every call is O(1), so min() must not search the stack.
//        The same minimum may be pushed twice: popping one of them must not lose the other.
// Example: push(3), push(5), min() -> 3, push(2), push(2), min() -> 2,
//          pop() -> 2, min() -> 2, pop() -> 2, min() -> 3
class MinStack {
public:
    void push(int x) {}
    int pop() {}
    int top() const {}
    int min() const {}
private:
};

// Circular Queue   Java: Class9.java:208
// A queue with room for exactly k values. When the end of the array is reached,
// it continues at index 0 again, in the places freed by deQueue().
//   MyCircularQueue(k)  constructor: an empty queue with room for k values
//   enQueue(value)      add at the back. true if it worked, false if full
//   deQueue()           remove the front. true if it worked, false if empty (not the value!)
//   Front()             the oldest value, or -1 when empty
//   Rear()              the newest value, or -1 when empty
//   isEmpty(), isFull()
// Rules: k >= 1. Every call is O(1): do not shift the values. The size never grows.
// Example, k = 2: enQueue(1) -> true, enQueue(2) -> true, enQueue(3) -> false (full),
//                 deQueue() -> true, enQueue(3) -> true, Front() -> 2, Rear() -> 3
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
// Build a deque (add and remove at both ends) using only three stacks.
//   offerFirst(x), offerLast(x)  add x at the front / at the back
//   pollFirst(), pollLast()      remove the front / the back and return it
//   peekFirst(), peekLast()      return the front / the back, remove nothing
// Rules: poll and peek return -1 when empty.
//        The only containers allowed are three stack<int>. Average cost per call: O(1).
//        It must work when everything was added at one end and is taken from the other.
// Example: offerLast(1), offerLast(2), offerFirst(0)  gives  0 1 2
//          pollLast() -> 2, pollLast() -> 1, pollLast() -> 0, pollLast() -> -1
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
