// Day 1: syntax, vector, string, references (cheat sheet 1-3)
// Paste one class at a time into the site. Use the site's signature if it differs.
#include <string>
#include <unordered_map>
#include <vector>
#include <cctype>  // isalnum, tolower
#include <utility>    // swap

using namespace std;

class Solution {
public:
    // Classic Binary Search
    // Find target in a sorted (ascending) array and return its index.
    // Rules: return -1 if it is not there or the array is empty. O(log n).
    // Example: {1, 3, 5, 7}, target 5 -> 2
    //          {1, 3, 5, 7}, target 4 -> -1
	
	//idea : use mid , discard half each time , search range by index left to right 
    int binarySearch(const vector<int>& a, int target) {
		int left = 0 ;
		int right = (int)a.size() -1 ; 
		
		// stop when 2 accross 
		while(left <= right){
			int mid = left + (right - left) /2 ; 
			if(a[mid] < target){
				left = mid +1 ;
			}
			else if (a[mid] > target){
				right = mid -1 ; 
			}
			else {
				// reach target 
				return mid ; 
			}
		}
		return -1 ; // no find 
    }

    // First Occurrence
    // The array is sorted and may have duplicates. Return the index of the FIRST target.
    // Rules: return -1 if it is not there or the array is empty. O(log n).
    // Example: {1, 3, 3, 3, 5}, target 3 -> 1
    //          {2, 2, 2}, target 2 -> 0
	// idea: 
	// binary search idea , as for first occure, when > discard mid 
	// when equal keep that mid 
	// when smaller discard mid 
    int firstOccurrence(const vector<int>& a, int target) {
		//guard 
		if(a.size() == 0 ) return -1 ; 
		int left = 0 ;
		int right = (int)a.size() -1 ; 
		while(left < right -1 ){
			
			int mid = left + (right - left ) /2 ; 
			if(a[mid ] < target){
				left = mid +1 ; 
			}
			else if (a[mid] > target){
				right = mid -1 ; 
			}
			else {
				right = mid ; // keep 
			}
		}
		// check 2 remain 
		if (a[left] == target) return left ;
		if(a[right] == target) return right ; 
		return -1 ;
    }

    // Two Sum
    // Find two different positions whose values add up to target. Return the two indices.
    // Rules: the array is not sorted. Don't use the same element twice.
    //        Any order of the two indices is fine. No answer -> return {}. O(n).
    // Example: {2, 7, 11, 15}, target 9 -> {0, 1}
    //          {3, 3}, target 6 -> {0, 1}
    // C++: unordered_map 
	
	// idea : use the "hashMap"to save the value -> index 
	// place into the map when not in map ,
	
    vector<int> twoSum(const vector<int>& a, int target) {
		
		vector<int> result ; 
		
		// guard 
		if(a.size() == 0 ) return result; 
			
		unordered_map<int , int> seenMap ; 
		
		for(int i = 0 ; i < (int)a.size() ; i++){
			// when map empty , place into (optional , as when empty seenMap.count(need) is already 0 )
			if(seenMap.size() == 0 ){
				seenMap[a[i]] = i ; 
			}
			else {
				int need = target  - a[i]; 
				if (seenMap.count(need)){
					// need the current index and that saved index , the index of need save in map entry 
					result.push_back(i);
					result.push_back(seenMap[need]);
					return result; 
				}
				// not in map , add to map 
				seenMap[a[i]] = i ; 
			}
		}
		// return {} as not match 
		return result ; 
    }

    // Move Zeros
    // Move every 0 to the end of the array.
    // Rules: change a itself, return nothing. The other numbers keep their order. O(n).
    // Example: {0, 1, 0, 3, 12} -> {1, 3, 12, 0, 0}
    // C++: a is a reference, so your changes reach the caller
	
	
	// idea: as need to keep order 
	// Don't bring anything from the back. 
	// Move each non-zero number forward to the next free spot, going left to right.
    void moveZeros(vector<int>& a) {
		int index = 0 ; 
		//guard 
		if(a.size() == 0 ) return ; 
		
		int left = 0 ; 
		
		while( index < (int)a.size() ){
			
			// not zero , can bring forward 
			if(a[index] != 0 ) {
				swap(a[index], a[left]);
				
				left++; 
				index++; 
			}
			else { // is zero , skip 
				
				index++; 
			}
		}
		
    }

    // Valid Palindrome
    // Does the text read the same forwards and backwards?
    // Rules: look at letters and digits only, and ignore upper/lower case.
    //        Empty, or nothing left to compare -> true.
    // Example: "A man, a plan, a canal: Panama" -> true
    //          "race a car" -> false
    //          "0P" -> false
    // C++: isalnum(c) and tolower(c), from <cctype>
	
	
	// idea:
   //	2 index left right , compare , if not match false 
	// each time left++ , right-- 
	// ignor upper lower 
	// only compare when both sides are on a letter or digit. 
    bool isPalindrome(const string& s) {
		
		//guard 
		if( s.size() == 0) return true ; 
		
		int left = 0 ;
		int right = s.size()-1 ; 
		
		while(left < right){
			
			// when not digit or letter , keep loop skip  
			while (left < right && !isalnum(s[left]))  left++;
			while (left < right && !isalnum(s[right])) right--;
			
			//compare 
			if( tolower(s[left]) != tolower(s[right]) ) {
				return false; 
			}
			left ++;
			right --; 
		}
		return true; 
    }

    // Reverse Words In A Sentence
    // Reverse the order of the words, but not the letters inside each word.
    // Rules: words are separated by exactly one space, with none at the start or end.
    //        Empty -> "".
    // Example: "I love C++" -> "C++ love I"
    //          "hello" -> "hello"
    // C++: s is your own copy, so you can edit it and return it
	
	//idea :
	// do 2 reverse . resver entire string then each words 
    string reverseWords(string s) {
		int index = 0 ; 
		while(index < (int)s.size()){
			int end = revHelper(s , index); 
			index = end +2 ; 
		}
		
		// resver the entire string 
		int start = 0; 
		int last = s.size() -1  ; 
		while(start < last){
			swap(s[start++] , s[last--]); 
		}
		return s ; 
    }
	
	// from the start index , find the last in bound or before ' ' space index 
	// reverse that section , return the last actual index 
private: 
	int  revHelper(string& s , int start ){
		int end = start;
		while(end < (int)s.size() && s[end] != ' '){
			end++; 
		}
		end = end -1 ; 
		int saved = end ; 
		while(start < end ){
			swap(s[start++] , s[end--]); 
		}
		return saved; 
	}
	
	
	
};
