
// Binary Search 

// Q14 classic binary search 
//Given a target integer T and an integer array A sorted in ascending order,
// find the index i such that A[i] == T or return -1 if there is no such index.


//idea;
// use mid -> 
// if elemnet of mid index > target , update right 
// if ele of mid index < target , update left 
// equal , find that retrun the index 
// 2 pointer index left right meet and crossed-> no find retrun -1  
public int binarySearch(int[] array, int target) {
    int left = 0 ;
	int right = array.length -1 ;
	
	// only exit loop when left > right 
	while(left <= right) {
		int mid = left + (right - left ) /2 ;
		
		if( array[mid] == target){
			return mid; 
		}
		else if (array[mid] < target){
			left = mid + 1; // mid not posisbel disgared as well
		}
		else{
			right = mid -1 ; 
		}
	}
	
	return -1 ; // no find ; 
 }
  
  // 267. Search In Sorted Matrix I
  // find the indeis of the target inside the given matrix;
  // return the row , col index 
  
  // idea:
  // transfter the mid index into {midRow , midCol}
  
  // the left start from 0 , right start from last indext in matrix -> r * c -1 ;
  
  // midRow is to find which row , use floor div , which is mid / col 
  // midCol is extra col number  , use mod , mid % col 
  

 public int[] search(int[][] matrix, int target) {
	 int row = matrix.length; 
	 int col = matrix[0].length; 
	 
	 int left = 0 ;
	 int right = row * col - 1; 
	 
	 while(left <= right){
		 
		 int mid = left + (right - left) / 2; 
		 int midRow = mid / col;
		 int midCol = mid % col; 
		if (matrix[midRow][midCol] == target){
			return new int[] {midRow , midCol}; 
			
		}
		else if (matrix[midRow][midCol] < target){
			left = mid + 1 ; 
		}
		else{
			right = mid - 1; 
		}
	 }
	 return  new int[]{-1 , -1};
 }
 
 //17. Closest In Sorted Array
// Given a target integer T and an integer array A sorted in ascending order,
// find the index i in A such that A[i] the elemenr is closest to T.
// There can be duplicate elements in the array, and we can return any of the indices with same value.

// idea : 
// easier to loop till 2 element reamin in the array 
// then compare the 2 find the closest to target one 


 public int closest(int[] array, int target) {
	   //edge : array is null or zero length 
	   if(array == null || array.length == 0 ) {
		   
		   return -1 ; 
	   }
		
		int left = 0 ;
		int right = array.length -1 ;
		
		// left = right -1 , break the loop and 2 remain to be checked 
		while(left < right -1 ){
				int mid = left + (right - left ) /2 ; 
				
				if( array[mid] == target){
					return mid ; 
				}
				else if (array[mid] < target){
					left = mid ; // keep mid as it can be the closest 
				}
				else {
					right = mid ; // same idea , this mid can be the closest
				}
		}
		// 2 remain is at index left and right 
		
		return Math.abs(array[left ] - target) < Math.abs(array[right] - target) ? left : right ; 
  }
  
// 15. First Occurrence

// Given a target integer T and an integer array A sorted in ascending order, 
//find the index of the first occurrence of T in A or return -1 if there is no such index.

// idea:
// binary search , when find target keep it futher search left side 
// keep 2 remian in array 
// then compare those 2 

public int firstOccur(int[] array, int target) {
	
	//edge case:
	if (array == null || array.length == 0 ) {
		return -1 ; 
	}
    int left = 0 ;
	int right = array.length -1 ; 
	
	while (left < right -1 ) {
		int mid = left + (right - left ) /2 ; 
		
		if (array[mid] == target){
			
			right = mid ; // find , keep it and further search in left range 
		}
		else if (array[mid] < target){
			left = mid + 1; // cannot be first occure , so disgard mid 
		}
		else {
				right = mid -1 ; // cannot be the target , disgard as well ; 
		}
	}
	
	// check 2 remian , as first occur check the left one first 
	if (array[left] == target) {
		return left ; 
	}
	if(array[right] == target){
		return right ; 
	}
	// no find 
	return -1; 
 }
 
 
 // 19. K Closest In Sorted Array

// can use find closest then futher find left right 
// or use sliding window 

// Assumptions
//A is not null
//K is guranteed to be >= 0 and K is guranteed to be <= A.length

// here use sliding window 
// idea: 
// the "window" itself is a deque 
// when window still not yet k , include it 

// when window is is k . check if the right side of queue (the next one) is "closer" to the target or not 
// if is not , mens the currrent k in window is alwarsy the "closest"
// if still closer to target , means discard the left side of window , include new right 

  public int[] kClosest(int[] array, int target, int k) {
    //edge case , when k is 0 
    if (k == 0) return new int[0];

    Deque<Integer> deque = new ArrayDeque<>();
    int right = 0;

    while (right < array.length) {
      if (deque.size() < k) {
        deque.offerLast(array[right]);
        right++;
      } 
      else if (target - deque.peekFirst() <= array[right] - target) {
        break;
      } 
      else {
        deque.pollFirst();
      }
    }

    int[] result = new int[k];
    // as want ascending , do descending filling result , pick the further to target 
    for (int i = k - 1; i >= 0; i--) {
      if (target - deque.peekFirst() > deque.peekLast() - target) {
        result[i] = deque.pollFirst();
      } else {
        result[i] = deque.pollLast();
      }
    }
    return result;
  }
  
  // 636. Smallest Element Larger than Target


//idea: 
//binary search 
// keep the larger mid 
// discard the equal and smaller as we want smallest larger 

 public int smallestElementLargerThanTarget(int[] array, int target) {
	 //edge guard 
	 if(array == null || array.length == 0 ) return -1 ; 
	 
     int left = 0 ;
	 int right = array.length -1 ; 
	 
	 // loop till 2remian 
	 while (left < right - 1){
		 int mid = left + (right - left ) / 2 ; 
		 
		 if(array[mid] == target ) {
			 left = mid +1 ; // need larger than target , discard mid ; 
		 }
		 else if (array[mid] < target){
			 left = mid +1 ;
		 }
		 else {
			 right = mid ; // can be the smallest larger , keep it 
		 }
	 }
	 // check 2 remian ; 
	 if(array[left] > target) return left ; 
	 if (array[right] > target) return right ; 
	 
	 // no such 
	 return -1;
   }
   
   // 69. Missing Number II

// Given an integer array of size N - 1 sorted by ascending order, 
//containing all the numbers from 1 to N except one, find the missing number.

// idea:
// binary search 

// loop till 2 remain 
// check the mid correspond array[mid] ,

// if there still no miss , should be mid + 1= array[mid] +1 , index start from 0 ; 

//  miss number is the index  +1 ; 


public int missing(int[] array) {
	//guard 
    if (array == null || array.length == 0 ) return 1; 

    int left = 0; 
    int right = array.length -1 ; 
    
    while(left < right -1){
      
      int mid = left + (right - left) /2 ; 
      
      if(mid +1 == array[mid]){
        // no miss 
        left = mid +1 ; 
      }
      else{
        // miss occure 
        right = mid  ; // keep mid , as it could be answer 
      }
    }
    // check 2 remian 
    if (left +1 != array[left] ) return left +1 ; // miss number is the index  +1 ; 
    if (right +1 != array[right] ) return right +1; 
    
    // missing is the last N , array length +1 ; 
    return array.length +1 ; 
 }
 
 
 // 401. Search In Bitonic Array

// want to find the target ;

// find "peak" in side the bitonic array 

// for each section do binary search 

public int search(int[] array, int target) {
  // guard 
	if(array.length == 0) return -1 ; 
	
    // find the peak 
	int peakIndex = findPeak(array); 
	
	//left side 
	int left = 0 ; 
	int right = peakIndex; 
	
	while(left <= right){
		int mid = left + (right - left ) /2 ; 
		
		if(array[mid] == target) return mid ; 
		else if (array[mid] < target ) left = mid +1 ;
		else {
			right = mid -1 ;
		}
	}
	
  left = peakIndex;
	right = array.length -1 ; 
	
	while(left <= right){
		int mid = left + (right - left ) /2 ; 
		
		if(array[mid] == target) return mid ; 
		else if (array[mid] < target ) right = mid -1 ; // further search left range 
		else {
			 left = mid +1 ; 
		}
	}
	
	// no find 
	return -1 ; 
 }
 
 // when index compare with index +1 ele is still < , still increase 
 int findPeak(int[] array ){
	 // guard 
   // when less than 2 index , just return that only 1 , as 0 length already handled
   if(array.length <2){

     return 0 ; // only one index in length 1 
   }
	 
	 int left = 0 ; 
	 int right = array.length -1 ; 

	// leave 2 remain 
	while(left < right -1){
		int mid = left + (right - left ) /2 ; 
		if(array[mid] < array[mid +1]) {
			// increase 
			left = mid+1 ; // discard as it cannot be peak 
		}
		else {
			right = mid ; // keep mid as this can be the peak 
		}
	}
	
	return array[left] < array[right] ? right : left ; 
 }	 
 
 
 // 20. Search In Unknown Sized Sorted Array

//Given a integer dictionary A of unknown size, where the numbers in the dictionary are sorted in ascending order, determine if a given target integer T is in the dictionary. Return the index of T in A, return -1 if T is not in A.

/* given 

*  interface Dictionary {
*    public Integer get(int index);
*  }

*/

//idea:
// first want to include the target into the left right range 
// start right from index 1 , each time the ele of it not yet >= target , double the right index 
// also move the left index to the old right index 

//as the right index can stop at a null or a greater equal to target case :
// need to hanle the null case , treat it just as greater equal to target 
// once in range do binary search 

public int search(Dictionary dict, int target) {
    int left = 0 ;
    int right =1 ; 
    
    while( dict.get(right) != null && dict.get(right) < target){
      left = right ;
      right = right *2 ; // double ; 
    }

  // need  hanlde the null case ! 
	
	// in range , do binary search 
	while (left <= right){
		int mid = left + (right - left) /2 ; 

    if(dict.get(mid) == null){
      // hanle the null case , this is equivalent to mid ele greater than target 
      right = mid -1 ; 
    }
		else if(dict.get(mid) == target){
			return mid; 
		}
		else if (dict.get(mid) < target){
			left = mid +1 ; 
		}
		else {
			right = mid -1 ; 
		}
	}
	
	return -1 ; // not find 
  }
  
  
  //====================================
  
  // linked list 
 /**
 * class ListNode {
 *   public int value;
 *   public ListNode next;
 *   public ListNode(int value) {
 *     this.value = value;
 *     next = null;
 *   }
 * }
 */ 
 
  // 34. Reverse Linked List (iterative)

public ListNode reverse(ListNode head) {
    
		ListNode prev = null;
		ListNode cur = head ; 
		ListNode next = null ; 
		
		while(cur != null){
			// save old next 
			next = cur.next ; 
			
			// reverse 
			cur.next = prev; 
			
			
			// move forward 
			prev = cur; 
			cur = next ;  // move to the saved old next 
		}
	// new head is prev when cur reach null
    return prev ; 
	
}
  
  // 36. Middle Node Of Linked List
  // Find the middle node of a given linked list.

// use 2 pointer , one move 2 times each , one move only 1 node each time 
// cannot handle less than 2 node -> edge case 

public ListNode middleNode(ListNode head) {
	 //edge case : 
	 if (head == null || head.next == null) return head ; 
    
	ListNode slow = head;
	ListNode fast = head; 
	
  // it is okay for fast itself reach null 
	while( fast.next != null && fast.next.next != null ){
		slow = slow.next ;
		fast = fast.next.next; 
		
	}
	return slow; 
  }
  
  //39. Insert In Sorted Linked List
 // Insert a value in a sorted linked list.

//idea:
// 2 kind of place the new node can go : the head or inbetween later nodes;

// when insert before head -> only when value <= head value
// for the later case , use the prev and cur pointer to find the correct place:
// the correct place is when the cur value > value , break move forawrd loop

public ListNode insert(ListNode head, int value) {
	ListNode newNode = new ListNode(value); 
	// guard:
	if(head == null) {
		return newNode; 
	}
	
	
	
	// insert before head : 
		if (value <= head.value){
			newNode.next = head ; 
			return newNode; 
		}
		
	// insert inbetween : move a pointer till it reach the correct place 
	// use cur and prev 
	ListNode cur = head ;
	ListNode prev = null ; 
	
	// stop when cur is indeed larger than value
	while(cur != null && cur.value < value){
		prev = cur ; 
		cur = cur.next ; 
	}
	
	prev.next = newNode;
	newNode.next = cur; 
	
	return head; 
  }
  
  
  // 40. Merge Two Sorted Linked Lists
// Merge two sorted lists into one large sorted list.

//idea:
// use a dummy for the inital
// stop when one side runs out 

// to append , always assigne the cur node to cur.next 
// ensure the cur does not go into the actull one or two list 

public ListNode merge(ListNode one, ListNode two) {
    ListNode dummy = new ListNode(0); 
	
	ListNode cur = dummy ; 
	// stop when one side reach out 
	while(one != null && two != null){
		
		if (one.value < two.value){
			cur.next = one; 
			one = one.next; 
			cur = cur.next ; 
		}
		else {
			cur.next = two ;
			two = two.next ; 
			cur = cur.next ; 
		}
	}
	
	// connect the remain 
	if(one != null){
		cur.next = one; 
	}
	
	if(two != null){
		cur.next = two ; 
	}
	return dummy.next ; 
  }
  
  
  // 41. ReOrder Linked List
// Reorder the given singly-linked list N1 -> N2 -> N3 -> N4 -> … -> Nn -> null 
//to be N1- > Nn -> N2 -> Nn-1 -> N3 -> Nn-2 -> … -> null

// idea: 
// first divided into 2 list , use the slow fast pointer to find the mid 
// revser the laster half , them merge the 2 back , need to disconnec the 2 
// to diconnect , that is mid to mid next 
 public ListNode reorder(ListNode head) {
    //edge:
	if(head == null || head.next == null){
		return head ; 
	}
     // find mid node 
	ListNode slow = head ;
	ListNode fast = head ; 
	
	// as can have even odd length , any one reahc null first stop 
	while(fast.next != null && fast.next.next != null){
		slow = slow.next ;
		fast = fast.next .next ; 
	}
	
   // now the mid is slow  next ; 
   // disconnect
	ListNode mid = slow.next ;
	slow.next = null ; 
   
   // revser
   ListNode prev = null;
   ListNode next = null; 
   ListNode cur = mid ;
   
   while(cur != null){
	   //save old next 
	   next = cur.next ; 
	   
	   // reverse
	   cur.next = prev ; 
	   
	   // move forward , use thed saved old next 
	   prev = cur ;
	   cur = next ; 
   }
   
   // prev is the reversed new head ;
   
   // merge back 
   ListNode dummy = new ListNode(-1); 
   ListNode newCur = dummy;
   
   // alternate merge
   int alt = 0 ; 
   while( head != null && prev != null) {
	   if( alt == 0 ) {
		   newCur.next = head;
		   head = head.next ;
		   
		   newCur = newCur.next; 
	   }
	   else{
		    newCur.next = prev;
		   prev = prev.next ;
		   
		   newCur = newCur.next; 
	   }
	    // alternate 
		alt = 1 - alt ; 
	   
   }
   
   // connect the remain 
   
   if(head != null){
	   newCur.next = head ; 
   }
   if(prev != null){
	   newCur.next = prev; 
   }
	return dummy.next ; 
 }
 
 // 42. Partition Linked List

//idea : treavse the given list  find build 2 new linked list , one all smaller one all larger equal to the target 

// connect the two 

public ListNode partition(ListNode head, int target) {
	
	ListNode dummySmall = new ListNode(0); 
	ListNode dummyLarge = new ListNode (0); 
	
	ListNode curSmall = dummySmall;
	ListNode curLarge = dummyLarge;
	
	
	while( head != null ) {
		if(head.value < target){
			curSmall.next = head ; 
			curSmall = curSmall.next ;
			
			head = head.next; 
		}
		else{
			curLarge.next = head; 
			curLarge = curLarge.next ;
			
			head = head.next; 
		}
	}
	
	// need to terminate the larger side
	curLarge.next = null; 
	curSmall.next = dummyLarge.next ; 
	return dummySmall.next ; 
}

// 414. Remove Linked List Elements

// Remove all elements from a linked list of integers that have value val.

// idea: 
//can be at the start -> skip head to delete 

// can be in between : use prev and cur pointer 

 public ListNode removeElements(ListNode head, int val) {
		if(ListNode head == null) return head ; 
		
		// delete from start 
		while(head != null && head.value == val){
			head = head.next ; 
		}
		
		// delete in between ; 
		ListNode prev = head ; 
		ListNode cur = head ; 
		
		while (cur != null){
			if(cur.value == val){
				cur = cur.next ;
				 // skip the deleted one 
				 prev.next = cur ; 
			}
			else{
				
				
			// move forward
			prev = cur ;
			cur = cur.next ; 
			
			}
		}
		return head; 
 }

// 223. Add Two Numbers

// You are given two linked lists representing two non-negative numbers.
// The digits are stored in reverse order and each of their nodes contain a single digit. 
//Add the two numbers and return it as a linked list.  
// Example
// Input: (2 -> 4 -> 3) + (5 -> 6 -> 4)

// Output: 7 -> 0 -> 8

// idea :
// as already revered , add the lowest digit , need a "carry"
// add till both side run out -> when one side run out , use the 0 as place holder
// when both run out check carry , if still has carry need an additinal new node 

public ListNode addTwoNumbers(ListNode l1, ListNode l2) {
    ListNode dummy = new ListNode(0); 
    ListNode cur = dummy; 
    
    int carry = 0 ;
    
    
    // loop till both side reach null
    while( l1 != null || l2  != null){

      // place hodler 0 
      int x = 0 ;
      int y = 0 ;

      if(l1 != null){
        
        x = l1.value ;
        // only advance l1 
        l1 = l1.next; 
      }

      if(l2 != null){
      
        y = l2.value; 
        // only advance l2 
        l2 = l2.next ;
      }
      
      
      int curSum = x + y + carry; 
      int digit = curSum % 10 ; 
      ListNode newNode = new ListNode (digit); 
      carry = curSum / 10 ; 
      
      cur.next = newNode; 
      cur = cur.next ; 
    }
    
    // after both reach end , check carry 
    if(carry != 0){
      ListNode carryNode = new ListNode(carry); 
      cur.next = carryNode; 
    }
    
    
    return dummy.next ; 
  }
  
 // 306. Check If Linked List Is Palindrome
//Examples:
//Input:   1 -> 2 -> 3 -> 2 -> 1 -> null
//output: true.

//idea:
// when given linked list is indeed a palindrome -> when speprate use mid 
// the 2 half aftre reverse the second half should be matching 

 public boolean isPalindrome(ListNode head) {
	 //guard
	if(head == null ) return true; 
	 
    ListNode slow = head ; 
	ListNode fast = head ;
	
	while(fast.next != null && fast.next.next != null){
		slow = slow.next ;
		fast = fast.next.next; 
	}
	
	ListNode mid = slow.next;
	slow.next = null ; // disconnect
	
	// revser later half 
	ListNode prev = null;
	ListNode oldNext = null ;
	ListNode cur = mid ; 
	
	while(cur != null){
		//save old next ;
		oldNext = cur.next;
		cur.next = prev ;
		prev = cur;
		cur= oldNext; 
	}
	
	// comapre 
	while(head != null && prev != null){
		
		// when not equal 
		if (Ihead.value != prev.value){
			return false; 
		}
		head = head.next;
		prev = prev.next; 
	}
	
	return true; 
  }
  
  // ======================================
  
  //Sort 
  
  // 9. Merge Sort
  // keep divided into 2 spection , use mid 
  // till base case it reachs single element -> becomes sorted 
  
  // merge it back 
  // smaller ones goes first 
  // do compare inside the copied buffer , use the og array as space to place back ele 
  
public int[] mergeSort(int[] array) {
    // guard:
    if(array == null || array.length == 0) return array; 
    sortMerge(array , 0 , array.length -1 , new int[array.length]); 

    return array ; 
  }

// do inplace merge sort 
 void sortMerge(int[] array , int left , int right , int[] buffer) {
    //base: when reach only one element in range , stop 
    if(left == right ) {
      return ; 
    }
    
    int mid = left + (right - left ) /2 ; 
    
    // into 2 section , recursion call 
    sortMerge(array , left , mid , buffer);
    sortMerge(array , mid +1 , right , buffer); 
    
    // merge back inplace 
    int i = left ; 
    int j = mid+1 ;
    
    // first copy all left to right to buffer 
    for(int k = left ; k <= right ; k++ ){
      buffer[k] = array[k]; 
    }
    
    int k = left ; 
    while( i <= mid && j <= right){
      // as all copied into buffer , comapre inbuffer
      // use og array as result space 
      if(buffer[i] <= buffer[j]){
        array[k++] = buffer[i++];  
      }
      else {
        array[k++] = buffer[j++]; 
      }
    }
    
    // handle remian , only left side , as right side alread there 
    // copy the remian ones from buffer to the array 
    while(i <= mid) {
      
        array[k++] = buffer[i++]; 
      
    }
  }
  
 
// quick sort 

// place the random index element into the "correct " place
// -> all smaller goes before , larger goes after , equal stay at its place
 
  public int[] quickSort(int[] array) {
    if(array == null || array.length == 0) return array ; 
    
    sortQuick(array , 0 , array.length -1); 
    return array ; 
  }
  
  void sortQuick (int[] array  , int left , int right ){
	  // base : when left and right index touch or cross , stop 
	  // as recursion call has leftWall -1 and rightWall+1 case , can cross 
	  if(left >= right ) {
		  return ;
	  }
	  Random rand = new Random(); 
	  int randIndex = left + rand.nextInt(right - left +1 ) ; 
	  
	  swap(array , randIndex , right); 
	  // do the partation , then use partation index as the new 2 part recursion 
	  
	  int leftWall = left ;
	  int rightWall = right -1; 
	  
	  // use cur index to scan the range 
	  int cur = left ; 
	  while(cur <= rightWall ){
		  
		  if(array[cur] < array[right]){
        swap(array, cur, leftWall);
			  leftWall++;
			  cur++; 
		  }
		  else if (array[cur] == array[right]){
			  // equal , do nothing , only move cur 
			  cur++; 
		  }
		  else{
			  // cur > array[right]
			  swap(array  , cur , rightWall) ;
			  rightWall--;
			  // do not cur++ , as the newly swaed into cur place ele has not  been checked yet 
			  
		  }
	  }
	  
	  // place right at correct place 
	  swap(array , right , leftWall) ; 
	  // now at correct place , only recursion the 2 part , not include the equal to right value (the walls)
	  sortQuick(array , left , leftWall - 1);
	  sortQuick(array ,  rightWall +1 , right  );
  }
  
  void swap(int[] array , int i , int j ){
	  int temp = array[i] ; 
	  array[i] = array[j]; 
	  array[j] = temp ; 
	  
  }
  
  //================================
  
  // stack , queue , deque 
  
  // 280. Sort With 2 Stacks

//idea:
// use the second s2 stack as the buffer , hold the sorted already element , then all place back into s1 at end 
// each time transfer from s1 to buffer , find the current min and count the occure times 
// useful to place those inside the buffer 

 public void sort(LinkedList<Integer> s1) {
    Deque<Integer> s2 = new LinkedList<Integer>();
   
    
    
    while(!s1.isEmpty()){
      // need to reset every pass!
      int curMin = Integer.MAX_VALUE; 
      int count = 0; 

      // from s1 to buffer 
      while(!s1.isEmpty()){
        int cur = s1.pop();
        if(cur < curMin){
          curMin = cur; 
          count = 1 ; 
        }
        else if (cur == curMin){
          count++; 
        }
        
        s2.push(cur); 
        
      }
      // within buffer , back to s1
      // pop out all the >= to cur min ones (include equal )
      // but only push the > to min case into s1 
      while(s2.peek() != null && s2.peek() >= curMin){
        int out = s2.pop();
        if(out > curMin){
          s1.push(out); 
        }
      }
      
      // place the count many curMin into buffer
      for(int i = 0 ; i < count ; i++){
        s2.push(curMin); 
      }
      
    }
    
    // when end , all ele in buffer , bring back into s1
    while(!s2.isEmpty() ) {
      s1.push(s2.pop()); 
    }
  }
  
  
  // 32. Stack With min()
  // idea: use 3 stacks 
  // first to hold each ele goes in 
  // second stack for the cur min , when find smaller , push it 
  // third stack to track when the new curMin comes in what was the size of the first stack
  // -> use to know when pop a ele is that time to remove the curMin from stack 2 as well 
  
public class Solution {
	  Deque<Integer> s1 = new LinkedList<>(); 
	  Deque<Integer> s2 = new LinkedList<>(); 
	  Deque<Integer> s3 = new LinkedList<>(); 
  public Solution() {
    Deque<Integer> s1 = new LinkedList<>(); 
	Deque<Integer> s2 = new LinkedList<>(); 
	Deque<Integer> s3 = new LinkedList<>(); 
	
  }
  
  public int pop() {
	 // guard
	if(s1.isEmpty() ) return -1 ; 
	 
    int out = s1.pop(); 
	if(s1.size() +1 == s3.peek()){
		//+1 check as already pop()
		// is a min to be remove in both s2 s3
		s2.pop();
		s3.pop(); 
	}
	
	return out; 
  }
  
  public void push(int element) {
    // always push to s1 
	s1.push(element); 
	// when it is min , push to s2 s3 as well 
	if(s2.isEmpty() || s2.peek() > element){
		s2.push(element);
		s3.push(s1.size()) ; // for s3  , save the size of s1 "after" the push 
	}
  }
  
  public int top() {
	  // guard
	  if(s1.isEmpty()) return -1 ;
      return s1.peek(); 
  }
  
  public int min() {
    if(s1.isEmpty())  return -1 ; 
	return s2.peek(); 
  }
}
  
  
// 645. Deque By Three Stacks

//idea
// when push , always push to s1 
// when poll , always poll from s2
// s3 is used as a buffer when the s2 runs out 

// to make it efficent -> only move half bottom of s1 to s2 
// to do so : move the top half of s1 into buffer , move bottom half of s1 into s2;
// then place the buffer ele all back to s1 

// same idea when use the other side 
// this is "amotize" as the only time we need to trasnfer is when s2 runs out 



public class Solution645 {
	 Deque<Integer> s1 = new LinkedList<>(); 
	  Deque<Integer> s2 = new LinkedList<>(); 
	  Deque<Integer> s3 = new LinkedList<>(); 
  public Solution645() {
      Deque<Integer> s1 = new LinkedList<>(); 
	  Deque<Integer> s2 = new LinkedList<>(); 
	  Deque<Integer> s3 = new LinkedList<>(); 
  }
  
  public void offerFirst(int element) {
    s1.push(element); 
  }
  
  public void offerLast(int element) {
    s2.push(element); 
  }
  
  public Integer pollFirst() {
    // check if still has 
	if (s1.isEmpty()){
		//move half s2  to buffer , bring bootom remain to s1 , then from buffer back to s2 
		fromStackToStackHalf(s2 , s3);
		fromStackToStack(s2,s1 ); 
		fromStackToStack(s3 ,s2); 
		
		if(s1.isEmpty()){
			// till empty 
			return null ; 
		}
	}
	return s1.pop(); 
	
  }
  
  public Integer pollLast() {
     if(s2.isEmpty()){
		fromStackToStackHalf(s1 , s3);
		fromStackToStack(s1,s2 ); 
		fromStackToStack(s3 ,s1); 
		if(s2.isEmpty()) {
			return null ; 
		}
	 }
	 return s2.pop(); 
  }
  
  public Integer peekFirst() {
    if (s1.isEmpty()){
		//move half s2  to buffer , bring bootom remain to s1 , then from buffer back to s2 
		fromStackToStackHalf(s2 , s3);
		fromStackToStack(s2,s1 ); 
		fromStackToStack(s3 ,s2); 
		
		if(s1.isEmpty()){
			// till empty 
			return null ; 
		}
	}
	return s1.peek(); 
  }
  
  public Integer peekLast() {
    if(s2.isEmpty()){
		fromStackToStackHalf(s1 , s3);
		fromStackToStack(s1,s2 ); 
		fromStackToStack(s3 ,s1); 
		if(s2.isEmpty()) {
			return null ; 
		}
	 }
	return s2.peek();
  }
  
  public int size() {
    return s1.size() + s2.size(); 
  }
  
  public boolean isEmpty() {
    return s1.isEmpty() && s2.isEmpty(); 
  }
  
  void fromStackToStack(Deque<Integer> from , Deque<Integer> to){
	  //guard 
	  if(from.isEmpty() ) return ; 
	  
	  while(!from.isEmpty() ){
		  to.push(from.pop()); 
	  }
  }
  
  void fromStackToStackHalf(Deque<Integer> from , Deque<Integer> to){
	  //guard 
	  if(from.isEmpty() ) return ; 
	  
	  int half = from.size() /2 ; 
	  for(int i = 0 ; i < half ; i++){
		  to.push(from.pop()); 
	  }
  }
  
}

// =======================

//binary tree:

// 655. Pre-order Traversal Of Binary Tree

public List<Integer> preOrder(TreeNode root) {
    List<Integer> result = new ArrayList<>();
    helper(root, result);
    return result;
  }

  private void helper(TreeNode root, List<Integer> result) {
    if (root == null) return;
    result.add(root.key);        // root
    helper(root.left, result);   // left
    helper(root.right, result);  // right
  }
  
  
  // 654. In-order Traversal Of Binary Tree (recursive)
  public List<Integer> inOrder(TreeNode root) {
	  List<Integer> result = new ArrayList<>(); 
      inOrderHelper(root , result);
	  
	  return result; 
  }
  
  void inOrderHelper(TreeNode root , List<Integer> result){
	  
	  //base:
	  if(root == null) return ; 
	  
	  inOrderHelper(root.left , result); 
	  result.add(root.key); 
	  inOrderHelper(root.right , result); 
  }
  
  
// 60. Height of Binary Tree

// idea: 
// for each recurison , pass up the longer length from 2 child + 1 current node 

 public int findHeight(TreeNode root) {
    //base
	if(root == null) return 0 ; 
	
	int leftLength = findHeight(root.left);
	int rightLength = findHeight(root.right); 
	return 1 + Math.max(leftLength, rightLength); 
 }
 
 //46. Check If Binary Tree Is Balanced

//idea:
// not balance when left right child length is greater than 1 
// use the "height" check idea , make a helper function return the height 
// only return height when is balance , return -1 when not balance
 public boolean isBalanced(TreeNode root) {
   
	return heightAndBalance(root) != -1 ; 

  }
  
 int heightAndBalance(TreeNode root){
    if(root == null) return 0 ; 
    
    int leftLength = heightAndBalance(root.left);
    int rightLength = heightAndBalance(root.right); 
    
    if(leftLength == -1 || rightLength == -1 ) return -1;
    
    if(Math.abs(leftLength - rightLength)    >1) return -1 ; 
    
    return 1 + Math.max(leftLength, rightLength); 
  }
  
  
  // 48. Symmetric Binary Tree
// idea: use 2 input comparsion 
// tree is symmetric when cure 2 child is same 
// and for the next layer , the left.left and right.right are same
// the left.right and right.left is same 

public boolean isSymmetric(TreeNode root) {
	if(root == null) return true; 
     return checkPair(root.left , root.right); 
  }
  
  boolean checkPair(TreeNode one , TreeNode two){
		if(one == null && two == null) return true; 
		if(one == null || two == null ) return false; 
		
		if (one.key != two.key) return false;
	  
	  // recursive check next layer 2 pair 
	  return checkPair(one.left , two.right) && checkPair(one.right , two.left); 
  }
  
  
  // 54. Is Binary Search Tree Or Not

// idea : in binary tree , check left right range is correct or not 
// use "pre-order" , check cur root first base on input min max ,
// recursiv echeck child 

 public boolean isBST(TreeNode root) {
    return isBstMINMAX(root , Integer.MIN_VALUE , Integer.MAX_VALUE); 
  }
  
  boolean isBstMINMAX (TreeNode root , int min , int max){
	  // when can reach  null , meaning all previous node pass 
	  // whole tree is bst 
	  if(root == null ) return true ; 
	  
	  // check cur root : cannot equal ,
	  if(root.key <=min || root.key >= max ) return false;
	  
	  // recurisve check child 
	  return isBstMINMAX(root.left , min , root.key ) && isBstMINMAX(root.right , root.key , max); 
	  
  }
  
  
  // 55. Get Keys In Binary Search Tree In Given Range
  
  //idea:
  // use "In-order"  as in BST use inoder give sorted 
  
  //check the cur root is in rang , add 
  // recursive for children
  
  public List<Integer> getRange(TreeNode root, int min, int max) {
	  
	  List<Integer> result = new ArrayList<>() ; 
	  addHelperInorder(root , min , max , result); 
	  
	  return result; 
  }
  
  void addHelperInorder(TreeNode root , int min , int max , List<Integer> result ) {
	  //base 
	  if(root == null) return ; 

	 // recursion left as inorder 
	 if(root.key >= min ) {
		 addHelperInorder(root.left , min , max , result); 
	 }
	 
	 if(root.key >= min && root.key <= max) result.add(root.key); 
	 
	  if(root.key <=max ) {
		 addHelperInorder(root.right , min , max , result); 
	 }
  }
  
  // 52. Search In Binary Search Tree
  
  // idea : use the property of bst tree
  // use "post - order"  
  
  // if still has child , move closer towards the key
  // for the equal case it is the root   
  // as we use the return result of the recurison , return the recurison call 
  
  
public TreeNode search(TreeNode root, int key) {
	 // base : no find 
    if(root == null) return null ; 
    
    
    
    if( root.key > key){
      return search(root.left , key); 
    }
    else if( root.key < key){
      return search (root.right , key); 
    }
    return root; 
	
}

// 51. Insert In Binary Search Tree
//There are no duplicate keys in the binary search tree
//If the key is already existed in the binary search tree, you do not need to do anything

// idea:
// as the insert happend to at the bottom of the tree
// first move down use resurtion , use the return result to attach

//the attach happens at the last layer when reach null 
// then each layer pass itself up  
public TreeNode insert(TreeNode root, int key) {
	
	// base , return new node 
	if(root == null ) return new TreeNode(key); 
	
	if (root.key < key){
		// move right 
		root.right = insert(root.right , key); 
	}
	
	else if (root.key > key){
		// move left 
		root.left = insert (root.left , key) ; 
	}
	
	else{
		; // equal , do nothing 
	}
	return root; // return the cur node to its parent after child done insert 
}


/// 53. Delete In Binary Search Tree

// idea 
// use the attach node idea  , first recursion to the node to be removed 

// 4 cases: 
//no child , just return null
// has a singel child , retrun that child
// has 2 child , right child has no left branch . attach right child 
//  has 2 child , need to isolate teh right child left most node 
// use that reattch as the replacement 

public TreeNode deleteTree(TreeNode root, int key) {
	if(root == null ) return null ;
	
	if(root.key < key){
		// move right 
		root.right = deleteTree(root.right , key);
	}
	else if(root.key > key){
		root.left = deleteTree(root.left , key); 
	}
	else{
		// find target 
		if(root.left == null && root.right == null){
			return null; 
		}
		else if (root.left != null && root.right == null){
				return root.left ;
		}
		else if (root.right != null && root.left == null){
				return root.right ; 
		}
		else if (root.left != null && root.right != null && root.right.left == null){
			TreeNode removed = root.right ; 
			removed.left = root.left ; 
			return removed; 
		}
		else {
			TreeNode remove = deleteLeftMost(root.right); // left most of the right branch 
			remove.left = root.left ;
			remove.right = root.right;
			return remove;  
		}
	}
	return root; 
}

TreeNode deleteLeftMost (TreeNode root ){
	while(root.left.left != null){
		
		root = root.left ; 
	}
	
	// now the root.left is the left most 
	TreeNode remove = root.left ; 
	// its right branch go to its old place 
	root.left = remove.right ; 
	remove.right = null ; // clean
	
	return remove ; 
}

// 44. Pre-order Traversal Of Binary Tree (iterative)

// idea
// when travser root , left , right , reach the point after left side need to go right 

// need to use a stack to hold the root , so it can memorize where to go right 
// each tiem pop the stack to go right 

 public List<Integer> preOrder(TreeNode root) {
	 List<Integer> result = new ArrayList<>();
	 if(root == null ) return result ; 
	 
	Deque<TreeNode> stack = new LinkedList<>(); 
	
	// as pre-order
	stack.push(root); 
	
	while(!stack.isEmpty()){
		// pop cur top , add to result then push stack for the right left 
		
		// add the pop top 
		TreeNode top = stack.pop(); 
		
		result.add(top.key); 
		
		// add more to right then left , as when pop the stack left comes out first 
		// following pre-oder left right order :
		if(top.right != null ){
			stack.push(top.right); 
		}
		if(top.left != null ) {
			stack.push(top.left); 
		}
	}
	
	return result; 
 }

// 43. In-order Traversal Of Binary Tree (iterative)

//idea: as left , root , right order
// use a stack to rememebr already reached nodes to hanle root and right 

// can use the "root" pointer as the add to stack referece
// when keep add left branch , it return the left , then root when pop 
// So only need to add that pop key into result , and move the reference root pointer to 
// the pop.right , which start the same iteration again : left , root , right 

 public List<Integer> inOrder(TreeNode root) {
	 List<Integer>result = new ArrayList<>(); 
	 
	 if(root == null) return result ; 
	 
	 Deque<TreeNode> stack = new LinkedList<>(); 
	 
	
	 while(root != null || !stack.isEmpty()){
		 // keep push left branch , so when pop it get left -> root 
		 if(root != null){
			 stack.push(root); 
			 root = root.left ; // push and move 
		 }
		 else{
			 TreeNode pop = stack.pop();
			 result.add(pop.key); 
			 
			 //move to right child of that pop 
			 // use the same root point as we use root pointer to add 
			 root = pop.right; 
		 }
	 }
	 return result ; 
 }
  
  
// ==================================

// Graph Search I BFS

//566. Print Tree in Level Order

//idea:
// as want layer by layer , need a queue to save the very first node added for that layer 
 // as want layer by layer , need to remeber the size 
// so each time only poll out that many in that layer 
 // offer next layer (left and right child )to queue . if they are not null

public List<Integer> bfs(TreeNode root) {
   
   List<Integer> result = new ArrayList<>(); 
   Queue<TreeNode> queue = new ArrayDeque<>(); 
   
   // add the first node 
   queue.offer(root) ;
   
   while(!queue.isEmpty()){
	   
	   // as want layer by layer , need to remeber the size 
	   // so each time only poll out that many in that layer 
	   int size = queue.size() ; 
	   for(int i = 0 ; i < size ; i++){
		   TreeNode cur = queue.poll() ;
		   
		   result.add(cur.key); 
		   // offer next layer to queue . if they are not null
		   if(cur.left != null) {
			   queue.offer(cur.left); 
		   }
		   if(cur.right != null){
			   queue.offer(cur.right) ; 
		   }
	   }
   }
   
   return result ; 
 }
 
 // 296. Right View Of Binary Tree
 
 // idea:
 // the right view is the last element node of each layer 
 // use same BFS idea , but onlly add the last of that layer
 // which is : index i = size -1 
 
 public List<Integer> rightView(TreeNode root) {
   
   List<Integer> result = new ArrayList<>();
   
   // guard 
   if(root == null) return result; 
   
   Deque<TreeNode>queue = new ArrayDeque<>(); 
   
   // offer first 
   queue.offer(root); 
   while( !queue.isEmpty() ) {
	   
	   // as need layer by layer , use size for old queu size 
	   int size = queue.size() ;
	   
	   for(int i = 0 ; i < size ; i++){
		   TreeNode cur = queue.poll() ; 
		   
		   if(i == size -1 ){
			   // the last 
			   result.add(cur.key);
		   }
		   // still offer next later child , if exist 
		   if(cur.left != null) queue.offer(cur.left) ;
		   if(cur.right != null) queue.offer(cur.right); 
		   
	   }
	   
   }
   return result; 
  }
  
  // 47. Check If Binary Tree Is Completed


 // idea: 
 // a binary tree is completed means tree only allow last layer has null node 
 // and all null node is bottom right 
 
 // in other words , when travser reach a null  , it should flag
 // when the reach null flag is on if reach a non- null node -> not complete 
 
 // as this is top down , need to use BFS 
 // no need layer by layer , but when reach null node  -> still offer that into queue
 // as when poll out need to check if that node is Null 

public boolean isCompleted(TreeNode root) {
	//edge case: 
    if(root == null) return true; 
	
	Deque<TreeNode> queue = new LinkedList<>(); 
	
	// offer first 
	queue.offer(root) ;
	
	int reachNull = 0 ; 
	
	while(!queue.isEmpty()){
		TreeNode cur = queue.pop();
		if (cur == null){
			reachNull = 1 ; // flag
		}
		else if(reachNull == 1 && cur != null) {
			// after flag on reach another non null
			// this is not complete
			return false; 
		}
		
		// offer next child , can be null , still offer 
		if(cur .left != null) {
			queue.offer(cur.left);
		}
		if(cur.right != null){
			queue.offer(cur.right); 
		}
	}
	// reach end 
	return true ; 
  }
  }
  
  
  // 295. Cousins In Binary Tree
// 2 node is cousion is they are not sibling (not under same parent) but same layer 

//idea:
// as need to check layer by layer -> use find flag + bfs 
// do layer by layer 
// when find a target , flag that 

// as it is hard to check other Node at the same layer 

// -> we check the child instead , 
// (1) if 2 target both under a single node , they are sibling , NOT cousin -> fasle
// (2) if one target find , flag it 
// only check if this layer -> are there any other in this layer node also has a child that has flag on?
// if yes , we find Counsins 

// if only one child flag is on -> meaning next target is not the same layer -> not sibling 

// NEED GUARD when check child , as they can be null node ! 
public boolean isCousin(TreeNode root, int a, int b) {
    //edge
	if(root == null) return false; 
	
	Deque<TreeNode> queue = new LinkedList<>(); 
	
	//offer root 
	queue.offer(root);
  // use flag 
  boolean aFind = false;
  boolean bFind = false; 

	while(!queue.isEmpty()){
		// layer by layer 
		int size = queue.size(); 
	
		
		for(int i = 0 ; i < size ; i++) {
				TreeNode cur = queue.poll() ;

        // both target under same parent , siblings , NOT cousin !
        // need guard as the child can be null 
        if(cur.left != null && cur.right != null){
          if((cur.left.key == a && cur.right.key == b) || (cur.left.key == b && cur.right.key == a)){
					  return false;  
				  }
        
        }
				
				
				// find a match of target a 
             // also need guard 
				if((cur.left != null && cur.left.key == a ) || (cur.right !=null &&cur.right.key == a )) {
					aFind = true; 
				}
				// find a match of target b 
				if((cur.left != null && cur.left.key == b ) || (cur.right !=null &&cur.right.key == b )) {
					bFind = true ; 
				}
				
				// offer next layer 
				if(cur.left != null ) queue.offer(cur.left);
				if(cur.right != null) queue.offer(cur.right); 
		}


    // if both true is counin , else if only one is flaged cannot be cousion 

		if(aFind && bFind) {
			return true; 
		}
		else if (aFind || bFind){
			return false ; // only one flaged , cannot be 
		}
		
	}
	
	// check all still no match 2 flag same layer 
	return false; 
  }
  
 // 503. Walls and gates

  // given a m x n 2D grid initialized with these three possible values.
  /*
 -1 - A wall or an obstacle.
0 - A gate.
INF - Infinity means an empty room. We use the value 231 - 1 = 2147483647 to represent INF as you may assume that the distance to a gate is less than 2147483647.
Fill each empty room with the distance to its nearest gate. If it is impossible to reach a gate, it should be filled with INF.

For example, given the 2D grid:

INF  -1  0  INF
INF INF INF  -1
INF  -1 INF  -1
  0  -1 INF INF
  */
  
  //idea:
  // as need to fill out the distance from each room to nearest gate
  // the distace can be handled by BFS , each layer is 1 distance
  
  // easier to start fill all the gates which are 0  , use them as multi source BFS start 
  // each time only offer next layer coordiante -> if they are actully room 
  
  // as need to avoid revisted -> when same layer of cur can offer dupe of next neighor
  // so check visted at the expending offer time , avoid those 
  // the initall start is marked visted when offer into queue at the begining 
  
  public int[][] wallsAndGates(int[][] rooms) {

    //edge :
    if (rooms .length == 0 || rooms[0].length == 0){

      return rooms; 
    }
    Deque<int[]> queue = new ArrayDeque<>() ;

    // visted matrix
    boolean[][] visited = new boolean[rooms.length][rooms[0].length];
		
		// offset 
		int[][] offset = {{1, 0 } , {0 , 1} , {-1 , 0} , {0 , -1}}; 
		//offer start 
		
		for(int i = 0 ; i < rooms.length ; i++){
			for(int j = 0 ; j < rooms[0].length ; j++){
				if(rooms[i][j] == 0){
					// is gate
					queue.offer(new int[] {i , j}); 
          //mark visted
          visited[i][j] = true; 
				}
			}
			
		}
		
		int layer = 0 ; 
		while(!queue.isEmpty()) {
			
			int size = queue.size () ; 
			
			
			for(int i = 0 ; i < size ; i++){
				
				int[] cur = queue.poll() ;
				int r = cur[0]; 
				int c = cur[1]; 

				if(rooms[r][c] == Integer.MAX_VALUE){
					//reach a room , assign distance 
					rooms[r][c] = layer; 
				}

        // 4 direction neighbor 
        for(int[] off : offset){
          int newR = off[0] + r;
          int newC = off[1] + c ; 

          // check in boudn as well , not wall , not visited -> only the still integer max value empty room 
		  // also avoid visited 
          if(newR >=0 && newR < rooms.length && newC >=0 && newC < rooms[0].length &&
            rooms[newR][newC] == Integer.MAX_VALUE && !visited[newR][newC]) {
            queue.offer( new int[] {newR , newC}); 
            //mark visted 
            visited[newR][newC] = true; 
          }
        }
			}
      layer ++; 
		}
		
		return rooms; 
  }
  
  //=================================
  
  //hash table and strings

//68. Missing Number I

  //Given an integer array of size N - 1, containing all the numbers from 1 to N except one, find the missing number.

	//Assumptions
	
	//idea: 
	// as for the missing number it is from 1 to N 
	// add all the ele form the array into a SET
	// then just loop from 1 to N to check if cur index ele is in SET 
	
	// if all inside set , means the missing is the N+1 
public int missing(int[] array) {
    Set<Integer> set = new HashSet<>(); 
	
	for(int i = 0 ; i < array.length ; i++){
		set.add(array[i]); 
	}
	
	//N is the length 
	for(int i = 1 ; i <= array.length ; i++){
		if(!set.contains(i)) return i ; // find the missing 
	}
	
	// the missing is the N+1
	return array.length +1 ; 
 }
	
// 652. Common Numbers Of Two Sorted Arrays(Array version)
	
//Find all numbers that appear in both of two sorted arrays (the two arrays are all sorted in ascending order).
//Assumptions
//In each of the two sorted arrays, there could be duplicate numbers.
//Both two arrays are not null.

// Idea : as all sorted already , use 2 index  to check match 
// each time have a match , move both index and add that ele to result 
// when not match -> as ascending sorted , move the smaller index to help it becomes lager ele to match 

 public List<Integer> common(int[] A, int[] B) {
     int i = 0 ;
	 int j = 0 ; 
	 List<Integer> result = new ArrayList<>(); 
	 
	 // loop till one side run out , as if it runs out cannot match more 
	 while(i < A.length && j < B.length){
		 if(A[i] == B[j]){
			 //match, move both 
			 result.add(A[i]); 
			 i++;
			 j++; 
		 }
		 else if (A[i] < B[j]){
			 i++; //  move smaller  
		 }
		 else {
			 j++; 
		 }
	 }
	 
	 return result ; 
  }
	
// 651. Common Numbers Of Two Arrays II(Array version)
	
// not sorted , can have dupe 

//idea: as not sorted 
// use Frequency map for one arrray 
// so the other array can match , when does match reduce frency of that int , 
// when freqncy for that entry reach 0 , remove it from map 

 public List<Integer> common(int[] A, int[] B) {
	List<Integer> result = new ArrayList<>(); 
	Map<Integer, Integer> map = new HashMap<>(); 
	
	
	// ofter A ele into map 
	for(int i = 0 ; i < A.length ; i++){
		map.put(A[i], map.getOrDefault(A[i] , 0 ) +1 ); 
		// increase freqncy
	}
	
	// loop thourgh B , check match 
	for(int i = 0 ; i < B.length ; i++){
		
		// match 
		if(map.containsKey(B[i])){
			result.add(B[i]); 
			// redeuce frequency 
			map.put(B[i] , map.get(B[i]) -1); 
			
			// if reach 0 frequency , delete 
			if(map.get(B[i]) == 0){
				
				map.remove(B[i]); 
			}
		}
	}
	
	 // sort reuslt , as the result want to be sorted 
    Collections.sort(result);

    return result; 
  
  }
  
  // 395. Remove Certain Characters
//Remove given characters in input string, the relative order of other characters should be remained. Return the new string after deletion.

//idea:
// use 2 pointer , as we want to do it inplace 

// the slow pointer to write , faster pointer to read 
// when fast reach a part of target string , skip ;
// to quick check the cur fast pointer ele is in target string 
// -> use a Set for that target string for each of its char 

// Notcie: when add to set do Not use for each , as that add "" to the set 

public String remove(String input, String t) {
	
	  // add target string to set 
	Set<Character> set = new HashSet<>(); 
  char[] array = input.toCharArray() ; 

  // DO NOT use for each , as that will add empty "" into the set 
  
    for(int i = 0 ; i < t.length() ; i++) {
			 
			 set.add(t.charAt(i)); 
			 
		 }
	
	int slow = 0 ;
	int fast = 0 ; 
	//use char array 
	
	while(fast < array.length){
		if(set.contains(array[fast])){
			fast++; // skip
		}
		else {
			array[slow++] = array[fast++]; // write fast to slow , move both pointer  
		}
	}
	
	// as string() is by the start index and the size 
	// which is right execusion , the last slow as ++ move into the non meaningful index
	// so use slow as the size , as 0 to slow -1 is "slow"  size 
	return new String(array , 0 , slow); 
  }
	
}

// 281. Remove Spaces
//“   I     love MTV ” --> “I love MTV”
// Given a string, remove all leading/trailing/duplicated empty spaces.

// idea : use slow fast pointer 

// fast index skip the inital empty space
// for the later , if reach a space , keep loop till  non sapce or out of bound
// then only write to slow index one single " " empty ONLY if the fast is not yet out bound
// as the out boudn mean it was skipping the space at end , no need to write to slow 

public String removeSpaces(String input) {
    int slow = 0 ;
	int fast = 0 ; 
	
	char[] array = input.toCharArray() ; 
	
	// skip inital 
	while(fast < array.length){
		if( array[fast] == ' '){
			fast++; 
		}
		else break; 
	}
	
	// for the later :
	while(fast < array.length){
		if(array[fast] == ' '){
			// loop skip till unique or out bound 
			while(fast <array.length && array[fast] == ' '){
				fast++; 
			}
			// only write one space to slow  , if fast still in bound (in between case)
			if(fast < array.length){
				array[slow++] = ' '; 
			}
		}
		else{
			// regular case: write fast ele to slow , and move both index 
			array[slow++] = array[fast++]; 
		}
	}
	return new String(array , 0 , slow); 
 }
 
 //79. Remove Adjacent Repeated Characters I
// Remove adjacent, repeated characters in a given string, leaving only one character for each group of such characters.
// Assumptions

//Try to do it in place.
//Examples
//“aaaabbbc” is transferred to “abc”

// idea:
// as do inplace use slow fast index 
// when each time fast save the current ele
// and try to loop skip when still same as the saved ele 
// only wirte one of that saved char into the slow 
public String deDup(String input) {
	//guard 
	if(input == null || input.length == 0 ) {
		return input ; 
	}
	
	char[] array = input.toCharArray() ; 
	
	int slow = 0 ;
	int fast = 0 ; 
	
	while(fast < array.length) {
		char saved = array[fast]; 
		
		while(fast < array.length && array[fast] == saved){
			fast++; 
		}
		// only wirte saved once to slow 
		array[slow++] = saved ; // as fast already move by loop no need ++ 
		
	}
	return new String(array , 0 , slow); 
}

// 82. Remove Adjacent Repeated Characters IV
// "abbbaaccz" → "aaaccz" → "ccz" → "z"
// Repeatedly remove all adjacent, repeated characters in a given string from left to right.

//No adjacent characters should be identified in the final string.

//idea:
// as need to remember the one added before  , use a stack 
// use an index to traver the string to scan 

// compare that current index ele char to the top of the stack(is not empty)
// not dupe -> push to stack 

// when is same , need to loop skip the index , then pop the stack as they are all dupe 

public String deDup(String input) {
    Deque<Character> stack = new ArrayDeque<>(); 
    char[] array = input.toCharArray() ; 
    int index = 0 ;
    
    while(index < input.length() ){
      if(!stack.isEmpty() &&  array[index] == stack.peek()){
        // dupe , need to skip and pop stack when still in bound 
        while(index < input.length() && array[index] == stack.peek()){
          index++; 
        }
        stack.pop(); 
      }			
      else{
        // not dupe , just push to stack
        stack.push(array[index++]); 
      }
    }
    // move ele in stack back to an char array 
    // as stack pop reverse order , use descrending index 
    char[] result = new char[stack.size()]; 
    for(int i = result.length -1 ; i >= 0 ; i--){
      result[i] = stack.pop();  
    }
    
    return new String(result); 
 }
 
 // 326. Heapify
 
 // use a balance tree for heap , but we simulate that binay balance tree with index 
 // idea: 
 // from the last non leaf index -> drop them down by swap with child when still smaller than child 
 // to locate last non - leaf index ;
 // that is the parent of the last index -< the length -1 
 // as for child that is index +1 and index +2 
 // the parent is (index -1)  /2  ; 
 
 // so the last non leaf index is : (length -1 - 1) /2  = (length -2 ) /2 = legth /2 -1 
  public int[] heapify(int[] array) {
		
		int lastNonLeaf = array.length /2 -1 ; 
		
		for(int i = lastNonLeaf ; i>= 0 ; i--){
			dropDown(array  , i) ; 
		}
		return array ; 
  }
  
  void dropDown(int[] array  , int index ){
	  // base : when cur index reach leaf , stop as no more child 
	  // to check reach leaf , when > than the last non leaf index 
	  if(index > array.length /2 -1) return ; 
	  // when cur index still smaller then 2 child , swap with the candiate child
	 
	  int leftChild = index *2 +1 ; 
	   int candiate = leftChild; 
	   int rightChild = index *2 +2 ; 
	   
		//right child could be non exist  check in bound 
		if(rightChild < array.length && array[rightChild] < array[leftChild]){
			candiate= rightChild; 
		} 
	 
		// chekc if at correct place alreay
		if( array[index] < array[candiate]){
			return ; // stop , already correct; 
		}
		
		// need swap with candiate
		swap(array , index , candiate); 
		
		// recurison
		dropDown(array , candiate); // after swap the cur index at the place of candiate  
  } 
  
  void swap (int[] array  , int i , int j){
	  int temp = array[i]; 
	  array[i] = array[j]; 
	  array[j] = temp ; 
  }
  
  //================
  //heap & top k 
  
  //25. K Smallest In Unsorted Array

//idea : use min heap 
// first all offer into minHeap , then poll out firts k 

	public int[] kSmallest(int[] array, int k) {
		
	PriorityQueue<Integer> minHeap = new PriorityQueue<>() ; 
		
		for(int i = 0 ; i < array.length ; i++){
			minHeap.offer(array[i]); 
		}
		
		// poll out first k 
		int[] result = new int[k]; 
		for(int i = 0 ; i < k ; i++){
			result[i] = minHeap.poll(); 
		}
		
		return result; 
	}
  
  // 436. Kth Largest Element in an Array
  
  //idea : to get the top K pargest -> still need to first offer k into minHeap
  // as it use same idea as fine the "largest" in array , when reach larger than the peek of minHeap
  // poll out and replace , this ensure after transfer all the largest k first ele are inside the heap 
public int findKthLargest(int[] nums, int k) {
	
	PriorityQueue<Integer> minHeap = new PriorityQueue<>(); 
	
	// offer first k into minheap first , then reaplace when find bigger 
	for(int i = 0 ; i < k ; i++){
		minHeap.offer(nums[i]); 
	}
	
	// traverse the remain , find larger 
	for(int i = k ; i < nums.length ; i++){
		// find lager , replace
		if(minHeap.peek() <nums[i]){
			minHeap.poll();
			minHeap.offer(nums[i]); 
		}
	}
	
	// now all the ele in min heap is the largest k 
	// as want te kth -> already the top of the minHeap
	return minHeap.peek(); 
	
}

// 67. Top K Frequent Words


// idea: 
// use frequency map -> map each string to Integer 
// offer that map entry set into a Max heap -> override comparator base on map entry frequency

// the top of the max heap is the most frequent 

  public String[] topKFrequent(String[] combo, int k) {
	Map<String , Integer> map = new HashMap<>(); 
	
	for(int i = 0 ; i < combo.length ; i++ ) {
		
		map.put (combo[i] , map.getOrDefault(combo[i] , 0 ) +1);
	}
	
	// use max heap 
	
	PriorityQueue<Map.Entry<String , Integer>> maxHeap = new PriorityQueue<>(
	// use comparator
		new Comparator<Map.Entry<String , Integer>>() {
			@Override 
			public int compare (Map.Entry<String , Integer> e1 , Map.Entry<String , Integer> e2){
				if(e1.getValue() < e2.getValue()){
					return 1 ; // as max heap  
				}
				else if (e1.getValue() > e2.getValue()) {
					return -1;
				}
				else {
					return 0 ; 
				}
			}
		}
	); 
	
	// offer the entry set one by one into the maxHeap 
	for(Map.Entry<String , Integer> e : map.entrySet()){
		maxHeap.offer(e); 
		
	}
	
	// as there can be less than k unique words -> use the smaller one 
	int size = k ; 
	String[] result = new String[size]; 
	
	if(maxHeap.size() <k){
		size = maxHeap.size() ; 
		result = new String[size] ; 
	}
	
	// place top k into the result 
	for(int i = 0 ; i < result.length ; i++){
		result[i] = maxHeap.poll().getKey(); // only care about the string part of teh entry
	}
	return result; 
  }

// 194. Kth Closest Point To <0,0,0>

//idea : 
// for the distanc -> use "mahatton distance " is good enought 
// use override minHeap , holde the 3 index of the array a b c 
// inside List<Integer>

// use BFS 
// to get the k-th , offer as start already . Thus only loop k -1 , each time poll form minHeap 

 public List<Integer> closest(int[] a, int[] b, int[] c, int k) {
	 
	 PriorityQueue<List<Integer>> minHeap = new PriorityQueue<>(
		new Comparator<List<Integer>>(){
			@Override
			public int compare(List<Integer> l1 , List<Integer> l2){
				int indexA1 = l1.get(0);
				int indexB1 = l1.get(1);
				int indexC1 = l1.get(2); 
				
				int indexA2 = l2.get(0);
				int indexB2 = l2.get(1);
				int indexC2 = l2.get(2);
				
				return Integer.compare(a[indexA1]* a[indexA1] + b[indexB1] * b[indexB1] + c[indexC1] * c[indexC1] , 
				a[indexA2]* a[indexA2] + b[indexB2] * b[indexB2] + c[indexC2] * c[indexC2]
				);
			}
		}
	 );
	 
	 // offer start -> start index is 0 0 0 
	 minHeap.offer(Arrays.asList(0 , 0  , 0)); 
	 
	 // dedupe , avoid same 
	 Set<List<Integer>>  set = new HashSet<>(); 
	 set.add(Arrays.asList(0 , 0 , 0)); 
	 
	 // as k th , loop k -1 time as start is the first 
	 for( int i = 0 ; i < k-1 ; i++ ) {
		 
		 List<Integer> cur = minHeap.poll() ; 
		 
		 // expend the 3 next possible index for a , b , c  -> need to use set to dedupe , also check in bound 
		 if(cur.get(0) +1 < a.length && set.add(Arrays.asList(cur.get(0) +1 , cur.get(1) , cur.get(2))) ){
			 	 minHeap.offer(Arrays.asList(cur.get(0) +1,cur.get(1),cur.get(2) ) );
		 }
		 if(cur.get(1) + 1 < b.length && set.add(Arrays.asList( cur.get(0 ) , cur.get(1) +1 , cur.get(2) ))) {
				 
			 minHeap.offer(Arrays.asList( cur.get(0 ) , cur.get(1) +1 , cur.get(2) ));
		 }
		 
		 if(cur.get(2) +1 < c.length && set.add(Arrays.asList(cur.get(0) , cur.get(1) , cur.get(2) +1 ) )) {
			 minHeap.offer(Arrays.asList(cur.get(0) , cur.get(1) , cur.get(2) +1 ));
		 }
		 
	 }
	 // result of k th i sthe current top 
	List<Integer> result = minHeap.peek(); 
	 return  Arrays.asList(a[result.get(0)] , b[result.get(1)] ,  c[result.get(2)]); 
 }
 
 // 27. Kth Smallest Sum In Two Sorted Arrays
// Given two sorted arrays A and B, of sizes m and n respectively. Define s = a + b, where a is one element from A and b is one element from B. Find the Kth smallest s out of all possible s'.

// idea:
// can use 2 index as sorted , but here use the mineheap 
// use BFS idea + minHeap , + a set to dedupe 
// so each layer added is the smallest 

  public int kthSum(int[] A, int[] B, int k) {
	  
	  
	  // min heap save the List<Integer> which is the index of the 2 array 
	 PriorityQueue< List<Integer>> minHeap = new PriorityQueue<>(
				 new Comparator  <List<Integer>> () {
					 @Override 
					 public int compare (List<Integer> l1 , List<Integer> l2) {
						 
						 int a1 = l1.get(0);
						 int b1 = l1.get(1);
						 
						 int a2 = l2.get(0);
						 int b2 = l2.get(1); 
						 
						return Integer.compare(A[a1] + B[b1], A[a2] + B[b2]); 
					 }
				 }
				 );
		// bfs , start by offert start index , both start from 0 
		minHeap.offer(Arrays.asList(0 , 0 )); 
		// set dedupe 
		Set<List<Integer>> set = new HashSet<>(); 
		set.add(Arrays.asList(0 , 0)) ; 
		
		// bfs as already offer start , loop k -1 
		for(int i = 0 ; i < k - 1; i++){
			List<Integer> cur = minHeap.poll() ;
			
			// expend when still in Bound and not dupe 
			// there is 3 expend cases -> advance index of A , advance index of B 
			// or advance index of both array 
			if(cur.get(0) +1 < A.length && set.add(Arrays.asList(cur.get(0) +1  , cur.get(1)))){
				minHeap.offer(Arrays.asList(cur.get(0) +1  , cur.get(1)) ); 
			}
			
			if(cur.get(1) +1 < B.length && set.add(Arrays.asList(cur.get(0) , cur.get(1) +1))) {
				 minHeap.offer(Arrays.asList(cur.get(0) , cur.get(1) +1));
			 }
			 
			 if(cur.get(0) +1 < A.length && cur.get(1) +1 < B.length
					&&  set.add(Arrays.asList(cur.get(0) +1 , cur.get(1) ))
					&& set.add(Arrays.asList(cur.get(0) , cur.get(1) +1))
					 ) {
				 
				 minHeap.offer(Arrays.asList(cur.get(0) +1, cur.get(1) +1));
		}
		
  }
 List<Integer> result = minHeap.peek(); 
		 
		 return A[result.get(0)] + B[result.get(1)]; 
		 
  }
  
  
 // 193. Kth Smallest With Only 3, 5, 7 As Factors
// Find the Kth smallest number s such that s = 3 ^ x * 5 ^ y * 7 ^ z, x > 0 and y > 0 and z > 0, x, y, z are all integers.

//idea: as as Factor -> smallest start is 3 * 5 * 7 
// when expend , three possiblity - > times 3 time 5 , times 7 
// need BFS , minHeap and a Set to dedupe

 public long kth(int k) {

	PriorityQueue<Long> minHeap = new PriorityQueue<>(); 
		 
		 Set<Long> set = new HashSet<>(); 
		 
		 // start bfs 
		 minHeap.offer( (long) 3 * 5 *7); 
		 set.add((long) 3 * 5 *7);
		 
     // loop k-1 times as start in 3 5 7 already in 
		 for(int i = 0 ; i < k -1 ; i++) {
			 
			 long cur = minHeap.poll(); 
			 
			 // expend -> check if dupe 
       // check by set , if has dupe set add return false 
			 
			 if( set.add(3 * cur)) {
				 minHeap.offer(3 *cur);
			 }
			 
			 if(set.add(5*cur)) {
				 minHeap.offer(5 * cur);
			 }
			 
			 if(set.add(7 * cur)) {
				 minHeap.offer(7 * cur); 
			 }
			 
		 }
		 
		 // the top k is the top of minHeap
		 
		 return minHeap.peek(); 

  }
  
  // 26. Kth Smallest Number In Sorted Matrix
// Given a matrix of size N x M. For each row the elements are sorted in ascending order, and for each column the elements are also sorted in ascending order. Find the Kth smallest number in it.

// idea :
// as each row is sorted already 

// -> use BFS , minHeap , offer List<Integer> to store the index of each row  col index 

// the start of the bfs is the top left corner . index 0 0 
// when expend , only expend to right , down , or right down corner the 3 cases when it is still in bound 
// as can have dupe  in matrix ,  need to dedupe 

// the MinHeap need to override compare to compre the actull value inside matrix 

   public int kthSmallest(int[][] matrix, int k) {
     int row = matrix.length;
		 int col = matrix[0].length; 
		 
		 PriorityQueue<List<Integer>> minHeap = new PriorityQueue<>(
       new Comparator<List<Integer>>(){
         @Override 
					 public int compare ( List<Integer> l1 , List<Integer> l2) {
						 int x1 = l1.get(0);
						 int y1 = l1.get(1);
						 
						 int x2 = l2.get(0);
						 int y2 = l2.get(1);
						 if( matrix[x1][y1]   == matrix[x2][y2]) {
							 return 0 ; 
						 }
						 
						 return matrix[x1][y1]   < matrix[x2][y2] ? -1 : 1;  //as min heap 
					 
				 }
       }
			    
		 );
		// use bfs + min heap -> offer start 
		// as there can be dupe -> use a set to dedupe when expend 
		
		Set<List<Integer>> set = new HashSet<>(); 
		 set.add(Arrays.asList( 0 , 0)); 
		 
		 minHeap.offer(Arrays.asList(0 , 0)); 
		 
		 // for k th , already offer start . Thus only nede k -1 
		 for( int i = 0 ; i < k -1 ; i++) {
			  // poll out cur 
			 List<Integer> cur = minHeap.poll(); 
			 
			 int curX = cur.get(0);
			 int curY = cur.get(1); 
			 
			 // expend -> if in boudn and not dupe 
			// check 3 dir that can move , right , down , right down cell 
			 if(curX +1 < row && set.add(Arrays.asList(curX +1 , curY))) {
				 minHeap.offer(Arrays.asList(curX +1 , curY)); 
			 }
			 
			 if(curY +1 < col && set.add( Arrays.asList(curX , curY +1))) {
				 minHeap.offer(Arrays.asList(curX , curY +1)); 
			 }
			 
			 if(curX +1 < row && curY +1 < col && set.add( Arrays.asList(curX +1 , curY +1))) {
				minHeap.offer( Arrays.asList(curX +1 , curY +1));  
			 }
			 
		 }
		 // the k- th is the top 
	 return matrix[minHeap.peek().get(0)][minHeap.peek().get(1)];
  }

// 396. Reverse String
//idea : use char array -> swap the last and start index , each time ++ and -- 
// when 2 index meet stop 

  public String reverse(String input) {
    char[] array = input.toCharArray(); 
	 
	 int start = 0 ; 
	 int end = array.length -1 ; 
	 
	 while(start < end ){
		 swap(array , start ++, end-- ); 
		 
	 }
	 
	 return new String(array); 
  }

  void swap(char[] array , int i , int j){
    char temp = array[i];
    array[i] = array[j];
    array[j] = temp ; 

  }
  
// 84. Reverse Words In A Sentence I

// “I love Google” → “Google love I”

// idea : 
// first resver entire string 
// then reverse each part 

// to reserse each part -> use resver till reach out bound or reach ' ' space
// use a helper , return the last valid index of that word resver 
// the next is last index +2 , skip the space 

 public String reverseWords(String input) {
    int start = 0 ;
      
    char[] array = input.toCharArray();
    
    while(start < array.length){
       int lastIndex  = reverseHelper(array , start);
      
       start  = lastIndex +2 ; 
    }
    
    
    // resverse the entire char array 
    start = 0 ;
     int end = input.length() -1 ;
    while(start < end ){
      
		  swap(array , start++ , end--); 
	  }
	
    return new String(array); 
  }

int reverseHelper(char[] array , int start){
	int end = start ; 
	// when still in bound , move , till reach out or space 
	while(end < array.length && array[end] != ' ') {
		end ++; 
	}
	end = end -1 ;// last valide index 
	int saved = end ; 
	// revser 
	while(start <end){
		swap(array , start++ , end--);
	}
	return saved; 
}

  void swap(char[] array , int i , int j){
    char temp = array[i];
    array[i] = array[j];
    array[j] = temp ; 

  }
  
  //85. Determine If One String Is Another's Substring
//idea:
// for each "start" index -> check if that is small string 

// as need to return the start index , -> check use another index from the start move 
// if is match -> return start index as that is what it wants 
// if not match ->move start index by 1 

 public int strstr(String large, String small) {
	 //guard 
	 if(small.length() == 0) return 0 ;
	 
	 int startIndex = 0 ;
	 
	 // try match 
	 while(startIndex < large.length()){
		 
		 int checkIndex = startIndex ;
		 int i = 0 ; 
		 while(checkIndex < large.length() && i < small.length() && large.charAt(checkIndex) == small.charAt(i)){
			 // still match 
			 i++; // i is the count 
			 checkIndex++;
		 }
		 if(i != small.length()){
			 // not fully match 
			 startIndex++ ; 
		 }
		 else{
			 // does fully match 
			 return startIndex ;  
		 }
	 }
	 // check all , no match 
	 return -1; 
 }
  
  // 253. Longest Substring Without Repeating Characters
  // Given a string, find the longest substring without any repeating characters and return the length of it. 
  
  /// idea:
  // as looking for longest non reapeating -> use a set + a sliding window
  // to track the char inside window / set is unique 
  
  // as looking for largest , need a global max 
  // when still unique , add to set , update size if larger 
  // when reach dupe , left side of window strink -> tell all ele in window is unique again 
  
 public int longest(String input) {
	
	int globalMax = 0 ; 
	int left = 0 ;
	int right = 0 ; 
	
	// set to track unique
	Set<Character> set = new HashSet<>(); 
	
	while(right < input.length() ){
		// when still unique
		if( !set.contains( input.charAt(right) ) ){
			set.add( input.charAt(right));
			right++;
			
			//update if indeed larger 
			globalMax = Math.max(globalMax , right - left ); 
		}
		else{
			// reach dupe , discard left 
			while( set.contains(input.charAt(right)) ){
				
				set.remove(input.charAt(left));
				left++; 
			}
		}
	}
	return globalMax; 

  }
  
  // 398. All Anagrams

// idea : anagrams is same number of characters but not needeed same order

// use Frequency map and 2 index for sliding window
// as need to comapre and match -> use the given shorter input to build a to be  match map 
// when not yet reach size -> add and check if size match 

// when size reach -> as previously check , means it is not matched now 
// discard the left index char , reduce map , if frequency drop to 0 remove that map entry 

public List<Integer> allAnagrams(String shorter, String longer) {
    List<Integer> result = new LinkedList<>(); 
    // map 1 is as referece
    Map<Character , Integer> map1 = new HashMap<>();
    
    for(int i = 0 ; i < shorter.length() ; i++){
      map1.put(shorter.charAt(i) , map1.getOrDefault(shorter.charAt(i) , 0) +1); 
    }
    
    // use the second empty map as the sliding window , with left right index 
    int left = 0 ;
    int right = 0 ; 
    
    Map<Character , Integer> map2 = new HashMap<>(); 
    
    while(right < longer.length()){
      // no yet match size , use left right index for window size and comapre with the short 
      if(right - left  < shorter.length() ){
        // add 
        map2.put(longer.charAt(right) , map2.getOrDefault(longer.charAt(right) , 0 ) +1); 
        right ++; 
        // check match 
        if(map2.equals(map1)){
          result.add(left); 
        }
      }
      else {
        // shirnk window 
        map2.put(longer.charAt(left) , map2.get(longer.charAt(left)) -1); 
        
        if(map2.get(longer.charAt(left)) == 0){  
          map2.remove(longer.charAt(left)); 
        }
        
        left ++; 
      }
      
    }
    return result; 
  }
  
  // 625. Longest subarray contains only 1s
// idea: sliding window 
// as only 1 , and allow k flip of 0s 

// when reach 1 , add to window 
// when reach 0 , counter ++ 
// when reach 0 but ocunter reach k 
// -> need to shink window left 
// discard left , till it reach 0 , which recover -> reduce the counter by 1 

// use globalMax as want max 

public int longestConsecutiveOnes(int[] nums, int k) { 
	int globalMax = 0 ;
	int left = 0 ;
	int right = 0 ; 
	
	int count = 0 ; 
	while(right < nums.length){
		
		// reach 1 
		if(nums[right] == 1 ){
			right++; 
			globalMax = Math.max(globalMax , right - left ); 
		}
		else if (nums[right ] == 0 && count < k ){
		 count++; 
		 right++;
		 globalMax = Math.max(globalMax , right - left ); 
		}
		else {
				// reach zero , but reach flip k limit , shink left 
				while( count == k ) {
					
					if(nums[left] == 0){
						
						count--; 
					}
					left++; 
				}
		}
	}
	
	return globalMax; 
}

// 292. String Abbreviation Matching

//idea: 
// when reach reggualr char -> not digit range , check match 
// as digits can by multiple , sum them up 

// when reach digit range , for the input string skip that digit many index 
// for pattern , its index alreayd moved when count sum of digit 
// at end , if both string reach out bound index same -> does match 
 public boolean match(String input, String pattern) {
    int i = 0 ;
    int j = 0 ;
    
    while(i < input.length() && j < pattern.length()){
      if( pattern.charAt(j) < '0' || pattern.charAt(j) > '9'){
        
        // check match 
        if(input.charAt(i) != pattern.charAt(j)){
          return false;
        }
        i++;
        j++; 
      }
      else {
        // reach digits -> "sum" those char digits 
        int sum = 0 ;
        while(j < pattern.length() && pattern.charAt(j ) >= '0' && pattern.charAt(j) <= '9'){
          sum = sum * 10 + pattern.charAt(j ) - '0' ; 
          j++; 
        }
        // skip sum many index in input string 
        i += sum ; 
        // j already moved 
      }
    }
    // check if both end same time 
    return input.length() == i && pattern.length() == j ; 
  }
  
//  649. String Replace (basic)
// idea:
// 2 cases : short replace longer , longer replace shorter 
// for longer into shorter easy inplace 

// for longer into shoter -> need to calculater new length 
// new length need to first count how many occure of the target , 
// new length = # of target * size diff of (longer - short ) + og length 

// as want to avoid overwirte , the idea is to use descending reach and write

// whill loop by the last of tagget array match index 

// fast index inside og array , last index 
// slow index in new longer array , last index 
// when regular character , just write og char to new array , both index -- 

// when reach last index of a target -> we know this as already build a list with those target end index
// use a loop just wirte into fast index newer array 
// og array move down the target length 

// when loop end , still need to write remain og char array  character into longer new array , 
// descending index as well 


public String replace(String input, String source, String target) {
     
		 return source.length() > target.length() ? 
				 replaceI(input, source , target ) : replaceII(input , source , target); 
		 
}

// target shorter , can do inplace case
String replaceI(String input, String source, String target) {
		 
		 char[] array = input.toCharArray(); 
		 
		 // 2 pointer: fast to scan , slow to write 
		 int fast = 0 ;
		 int slow = 0 ;
		 
		 // go left to right 
		 
		 while(fast < array.length) {
			 
			 // from the fast , scann right see if we can find a source
			 // if yes we use the last index 
			 int matchEnd = findSource(array , fast , source);
			 
			 if(matchEnd != -1) {
				 // do have match -> can replace
				 // wirte target with slow 
				 for(int i = 0 ; i < target.length() ; i++) {
					 array[slow++] = target.charAt(i); 
				 }
				 
				 // also jump fast , fast ends at matchEnd so we +1 
				 fast = matchEnd +1; 
			 }
			 else {
				 // no match , means we just wirte the cur fast to slow
				 array[slow++] = array[fast++];
				 
			 }
			  return new String(array , 0 , slow); 
}
		 
		 // case2:
	 // target is longer -> need to make a new array with new length 
	
	private String replaceII(String input, String source, String target) {
		 
		 char[] array = input.toCharArray();
		 
		 // to build longer new array -> first find how many source in og need to be replace
		 // we save their end index as later we want to travser right to left avoid overwirte 
		 
		 List<Integer> needToReplace = new ArrayList<>(); 
		 
		 int index = 0 ;
		 
		 while (index < input.length()) {
			 // we use cur index as suppose "start" see if match 
			 int endIndex = findSource(array , index , source); 
			 
			 if(endIndex != -1) {
				 // find macth , save the end index 
				 // also jump index
				 needToReplace.add(endIndex);
				 
				 index = endIndex +1;
			 }
			 else {
				 // not match , just move pointer 
				 index++; 
			 }
			 
		 }
		 
		 int newLength = input.length() + needToReplace.size() * (target.length() - source.length()); 
		 
		 char[] newArray = new char[newLength]; 
		 
		 // use 2 pointer , fast for og array , slow for new Array 
		 // both go right to left 
		 
		 int fast = array.length - 1;
		 int slow = newArray.length -1; 
		 int toReplaceIndex = needToReplace.size() -1; 
		 
		 // we loop by still has to be repalce in the needToRepalce list 
		 // after it is all done then handle the wirte remain of fast to 0 in og array 
		 while( toReplaceIndex >= 0) {
			 
			 // fast pointer scan og 
			 if(fast == needToReplace.get(toReplaceIndex) ) {
				 // reach need to replace
				 // wirte with slow in new array 
				 for(int i = target.length() -1 ; i >= 0 ; i --) {
					 
					 newArray[ slow --] = target.charAt(i); // as go backwards write 
					 
				 }
				 
				 // fast also jump in og array 
				 fast -= source.length(); 

                 toReplaceIndex--; // as we finsih replace , to next to be reaplce index
				 
			 }
			 else {
				 // regular char -> wirte fast to slow , move both pointer
				 newArray[slow--] = array[fast--]; 
			 }
			 
		 }
		 
		 // still need to wirte remain fast to newArray
		 while(fast >= 0) {
			 newArray[slow--] = array[fast--]; 
		 }
		 
		 // as new array is full with correct new length  just return entire 
		 return new String(newArray); 
	 }
	 
	 
 private int findSource(char[] array , int start , String source) {
	 
	 int counter = 0 ;
	 for(int i = 0 ; i < source.length() ; i++) {
		 
	    // i + start can be out of bound 
		 // also when not macth we also break
		 if( i + start >= array.length ||  array[i + start] != source.charAt(i)) {
			 // not match 
			 break; 
		 }
		 else {
			 counter++; // still valid 
		 }
		 
	 }
	 // when is valide , return the last index match in that target , which is form start , plus counter -1 
	 return counter == source.length() ? (start + counter -1) : -1; 
 }