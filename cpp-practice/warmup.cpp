// Warm-up before Day 3: write it from memory, without looking at day2.cpp
#include <vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int v) : val(v), next(nullptr) {}
};

class Solution {
public:
    // Remove Linked List Elements
    // Remove every node whose value equals target, return the head.
    // Rules: delete each node you remove, exactly once.
    //        This time use a dummy on the stack, one loop and one delete.
    // Example: 5 -> 5 -> 1 -> 5 -> 2, target 5  becomes  1 -> 2
    ListNode* removeElements(ListNode* head, int target) {
		// remove from begining 
		// as need to delete , use a pointer to hold . The head pointer move foward then delete 
		while(head != nullptr  && head->val == target){
			
				ListNode* remove = head ;
				head = head->next; 
				delete remove; 
			
		}
		
		// remove after ,use 2 pointers
		ListNode* cur = head;
		ListNode* prev  =head ; 
		while(cur != nullptr){
			if(cur->val == target){
				ListNode* remove = cur ;
				prev->next  = cur->next ;
				cur = cur->next;
				delete remove; 
			}
			else {
				prev = cur ;
				cur = cur->next; 
			}
		}
		return head ; 
    }
};
