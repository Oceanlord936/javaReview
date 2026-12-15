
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