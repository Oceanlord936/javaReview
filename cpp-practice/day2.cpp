// Day 2: pointers and memory (cheat sheet 4)
// The site defines ListNode; use its field names (val or value).
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int v) : val(v), next(nullptr) {} // : is for initalize the feilds like this , here has 2 
	// val(v) looks like a function call, but val is a field
	// use file(what_to_initalize)
};

class Solution {
public:
    // Reverse Linked List
    // Reverse the list and return the new head.
    // Rules: relink the existing nodes, no new nodes. Empty -> nullptr. O(n) time, O(1) space.
    // Example: 1 -> 2 -> 3  becomes  3 -> 2 -> 1
	
	//idea: 
	// use 3 pointer : prev , next , cur 
	// save the next , then do revser between cur and prev ,
	// then move prev to cur , cur to saved next 
	// when cur is null , stop . the new head is the prev 
	
	// Notice : returning a pointer is returning the address it holds.
    ListNode* reverseList(ListNode* head) {
		// use pointer 
		ListNode * prev = nullptr;
		ListNode * next = nullptr; 
		ListNode * cur = head ; 
		while(cur != nullptr){
			
			//save 
			next = cur->next ; 
			// reverse
			cur->next = prev;
			//move 
			prev = cur ;
			cur = next ; 
		}
		return prev ; 
    }

    // Middle Node
    // Return the middle node of the list.
    // Rules: with an even length, return the FIRST of the two middle nodes. Empty -> nullptr.
    //        (LeetCode 876 wants the second one, so check your site.)
    // Example: 1 -> 2 -> 3       returns the node 2
    //          1 -> 2 -> 3 -> 4  returns the node 2
	
	// idea: 
	// use slow and fast pointer 
	// slow move 1 at time , fast move 2 at time 
	// when fast-> next or fast next next  reach end . stop 
	
	// the fast need to stop the last actual node , no the null node 
	// as if it stop at the null node it is aleady out , the slow is off by one 
    ListNode* middleNode(ListNode* head) {
		// guard 
		if(head == nullptr || head->next == nullptr) return head ; 
		ListNode* slow = head ;
		ListNode* fast = head ; 
		while(fast->next  != nullptr && fast->next->next != nullptr){
			slow = slow->next ;
			fast = fast->next->next; 
		}
		return slow; 
    }

    // Linked List Cycle
    // Does following next ever come back to a node you already visited?
    // Rules: O(1) extra space. Empty -> false.
    // Example: 1 -> 2 -> 3 -> back to 2   true
    //          1 -> 2 -> 3 -> nullptr     false
	
	// use mid node idea :
	
    bool hasCycle(ListNode* head) {
		if(head == nullptr || head->next == nullptr){
			return false; 
		}
		
		ListNode* slow = head ; 
		ListNode* fast = head; 
		
		while(fast->next != nullptr && fast->next->next != nullptr){
			slow = slow->next;
			fast = fast->next->next; 
			
			if(slow == fast ) return true ;
		}
		return false; 
    }

    // Merge Two Sorted Lists
    // Both lists are sorted ascending. Merge them into one sorted list, return its head.
    // Rules: relink the existing nodes, no copies. Either list may be empty.
    // Example: 1 -> 4 -> 6  and  2 -> 3  becomes  1 -> 2 -> 3 -> 4 -> 6
	
	// use a result pointer 
    ListNode* mergeTwoLists(ListNode* a, ListNode* b) {
		
		 ListNode dummy(0);// on stack not new 
		
		ListNode* cur = &dummy; // pointer only hold address 
		
		while(a != nullptr && b != nullptr){
			if(a->val < b->val){
				cur->next = a ; 
				cur = cur->next;
				a = a->next;
			}
			else {
				cur->next = b ; 
				cur = cur->next;
				b = b->next;
				
			}
		}
		
		// connect the remain 
		if (a != nullptr) cur->next = a;   
		else cur->next = b;
		
		//  the idea is the function want a pointer point to an node adderss . 
		//which is  what the dummy.next is . the dummy->next is treating dummy as a ppointer looking for its pointed towards but the dummy is a struct object
		return dummy.next;
		
    }

    // Remove Linked List Elements
    // Remove every node whose value equals target, return the head.
    // Rules: the head may need removing too, even several in a row.
    //        delete each node you remove, exactly once.
    // Example: 5 -> 5 -> 1 -> 5 -> 2, target 5  becomes  1 -> 2
    //          5 -> 5, target 5  becomes  nullptr
	
	
	//NOtice:  when the given is a pointer . that point to an object . 
	// to access the field of that being pointed object , use ->fieldName
	
	//idea:
	// remove from start , move head pointer forward 
	// the later remove is use prev , cur pointer 
	
    ListNode* removeElements(ListNode* head, int target) {
		while(head != nullptr && head->val == target ){
			//  save to a pointer point to that object to be removed first 
			ListNode* remove = head;
			head = head->next ; 
			delete remove ; 
		}
		
		ListNode* prev =  head;
		ListNode* cur = head ; 
		
		while(cur != nullptr){
			// to be remove 
			if (cur->val == target){
				//skip 
				prev ->next = cur->next; 
				ListNode* remove = cur ; 
				cur = cur->next ; 
				delete remove; 
			}
			else {
				prev = cur; 
				cur = cur->next ; 
			}
		}
		
		return head ; 
    }

    // Insert In Sorted Linked List
    // Insert a new node with this value so the list stays sorted, return the head.
    // Rules: it may go before the head, in the middle, at the end, or into an empty list.
    // Example: 1 -> 3 -> 5, value 4  becomes  1 -> 3 -> 4 -> 5
    //          1 -> 3, value 0       becomes  0 -> 1 -> 3
	
	// idea : 
	// use prev and cur pointer 
	// when reach the place where cur is larger than target 
	
    ListNode* insertSorted(ListNode* head, int value) {
		
		// insert at begin . if no valide node or the newNode smaller equal to head 
		if(head == nullptr || value <= head->val){
			ListNode* newHead = new ListNode(value); 
			newHead->next = head;
			return newHead; 
		}
		
		
		ListNode* cur = head;
		ListNode* prev = head; 
		
		//lopo move both pointer , when still is a valid node and the current node smaller than target 
    // when break the pointer cur is either at null , can be inserted 
    // or it is at the node lager than target 
		while (cur != nullptr && cur->val <  value ){
			
				prev = cur;
				cur = cur->next ; 
		}
		
		// now insert 
		prev->next = new ListNode(value);
		prev->next->next = cur ; 
		return head ; 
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
private :
	ListNode* head;
    int size;
	
public:
    MyLinkedList() : head(nullptr) , size(0)	{}
	// ~ is the destructor . runs when the object is destroyed
	// C++ call it automatcially . For an object made with new, it runs when you delete it.
	// Why you need it here: when list dies at the }, only its own fields disappear (head and size). The nodes were made with new, so they stay on the heap. The destructor is your last chance to free them. This is how vector cleans up its own memory too.

    ~MyLinkedList() {
		// gothrough  , save each in a pointer , move forward the pointer then delete 
		while( head != nullptr){
			ListNode * remove = head ; 
			head = head->next ; 
			delete remove ; 
		}
	}
	
    int get(int index) {
		if(index < 0 || index >= size) return -1 ; 
		ListNode* cur = head; 
		
		for(int i = 0 ;  i < index  ; i++){
			cur = cur->next ;
		}
		return cur->val; 
	}
	
    void addAtHead(int val) {
		ListNode* newNode = new ListNode(val); 
		newNode->next = head; 
		head = newNode; 
		
		size++; 
		return ; 
	}
	
    void addAtTail(int val) {
		if (head == nullptr){
			ListNode* newNode = new ListNode(val); 
			head = newNode ;
			
			size++; 
			return ; 
		}
		
		ListNode* cur = head; 
		while(cur->next != nullptr){
			cur = cur->next; 
		}
		cur->next = new ListNode(val); 
		
		size++;
		
	}
	
	// move index -1 times. connect the old next to the newNode->next;
	// then the cur->next = newNode 
    void addAtIndex(int index, int val) {
		
		if(index < 0 || index > size) return  ; 
		
		//add at start case 
		if(index == 0 ){
			addAtHead(val); 
			return; 
		}
		
		ListNode* cur = head; 
		
		// walk index -1 steps 
		for(int i = 0 ;  i < index -1  ; i++){
			cur = cur->next ;
		}
		ListNode* newNode  = new ListNode(val); 
		newNode->next = cur->next ; // connect next first as at cur is index -1 , its next is the old next 
		cur->next = newNode; 
		size++;
		
	}
	
    void deleteAtIndex(int index) {
		if(index <0 ||index >= size) return ; 
		
		ListNode* cur = head; 
		ListNode* prev = nullptr; 
		
		// move index times 
		for(int i = 0 ;  i < index  ; i++){
			prev = cur ; 
			cur = cur->next ;
		}
		
		// to unlink , need to delete 
		
		// when the start node to be remove 
		if(index == 0) {
			head = head->next;
		}
		else {
			// the prev connect to the cur next 
			prev->next = cur->next;
		}
		// to be removed is cur 
		delete cur;
		
		size--; 
	}
};
