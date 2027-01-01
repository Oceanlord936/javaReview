// Day 3: STL containers, lambdas, trees, BFS (cheat sheet 5)
#include <algorithm>
#include <queue>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <queue>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    // Valid Parentheses
    // The string has only ()[]{}. Is every bracket closed by the right type, in the right order?
    // Rules: empty -> true.
    // Example: "{[()]}()" -> true
    //          "(]" -> false
    //          "((" -> false
    // C++: stack<char>
	
	
	//idea:
	// idea : use stack for the left open 
	// when reach a right , check the top of the satck 
	// if match pop stack move the scan index . 
	
	// to make it easier -> when push , push the other side 
	// Notice: still need to handle the case where more left than right , still open case 
	// check at end if the stack is empty. if not empty means there are more left side 
    bool isValid(const string& s) {
		stack<char> stack ; 
		
		for( char c : s) {
			if(c == '(')
				stack.push(')'); 
			else if (c == '[')
				stack.push(']');
			else if (c == '{')
				stack.push('}');
			else if(!stack.empty() &&c == stack.top()){
				//current right does match stack top 
				stack.pop(); 
			}
			else{
				// not match 
				return false; 
			}
		}
		
		// handle the case where there are no right parenthese at all 
		// meaning there will be some left open inside the stack 
		return stack.empty(); 
    }

    // Kth Largest Element
    // Return the k-th largest value, counting duplicates.
    // Rules: 1 <= k <= size. Use a min-heap that holds at most k elements. O(n log k).
    // Example: {3, 2, 1, 5, 6, 4}, k = 2 -> 5
    //          {7, 7, 7}, k = 3 -> 7
    // C++: priority_queue is a MAX-heap unless you use greater<int>
	
	// idea : to find the Kth largest , use a max heap 
	// push all into the maxHeap and pull out k-1  , the k th on top 
	
	
	// for Min heap version . first offer K into it , then traverse the remian if find larger repalce 
	// that use 
	//auto cmp = [](int a, int b) { return a > b; };
	//priority_queue<int, vector<int>, decltype(cmp)> heap(cmp);   // min-heap
    int findKthLargest(const vector<int>& a, int k) {
		auto comparator = [](int a , int b){
			return a >b ; // C++ does not need dedicated equal . equal is also false 
			}; 
		
		// 3 part : what is store -> int ; where it keep -> inside a vector<int> ; the type of comparator -> decltype(comparator)
		priority_queue<int , vector<int >, decltype(comparator)> minHeap(comparator); // name of heap and the comparator itself 
		// priority_queue<int, vector<int>, greater<int>> minHeap;   
		
		// does same , the greater<int> is a build in operator 
		
		for(int i = 0 ; i < k ; i++){
			minHeap.push(a[i]);
		}
		// loop remian 
		for(int i = k  ; i < (int)a.size() ; i++){
			if( minHeap.top() < a[i] ){ // find larger 
				// need replace 
				minHeap.pop();
				minHeap.push(a[i]); 
			}
		}
		// the top of the minHeap is the K th as it is a minHeap 
		return minHeap.top(); 
    }

    // Top K Frequent Words
    // Return the k most frequent words, most frequent first.
    // Rules: same frequency -> alphabetical order. Fewer than k different words -> return them all.
    // Example: {"b", "a", "c", "b", "a", "b"}, k = 2 -> {"b", "a"}
    //          {"b", "a"}, k = 2 -> {"a", "b"}
    // C++: unordered_map to count, then sort with a lambda
	
	
	// idea: placed each string word into a freqeuncey map 
	// in C++ the default is 0 here 
    vector<string> topKFrequent(const vector<string>& words, int k) {
		vector<string> result ;  
		
		unordered_map<string , int> frequencyMap ; 
		
		// use string& to pass in the og string , not copy each time
		//const to keep it safe 
		for(const string& s : words){
				frequencyMap[s]++; // cover the get or default 0 . when missi become 0 then 1 
		}
		
		//for top k . use a MaxHeap 
		// pass in the map entry , which is const pair<string , int>&a     same for &b 
		auto cmp = [](const pair<string, int>& a, const pair<string, int>& b) {
			// comapre value of entry 
			if (a.second != b.second) return a.second < b.second; // when count number diff , compare value smaller goes later 
			return a.first > b.first ; // when equal frequency , use aphabite order , check by key string order 
		};  
		
		// 3 part : what to be placed in , where to place , and cmp type 
		priority_queue<pair<string , int> , vector<pair<string , int>>  , decltype(cmp) > maxHeap(cmp);
		
		for(const auto& entry : frequencyMap){
			
			maxHeap.push(entry); 
		}
		// top k ->take out 
		// can be fewer . or use min() , which is same as Math.min() in java 
		int size = (int)frequencyMap.size() < k ? frequencyMap.size() : k ; 
		for(int i = 0 ; i < size ; i++ ) {
			string key = maxHeap.top().first;
			maxHeap.pop(); 
			result.push_back( key); // .first is the key ,  .second is the value 
		}
		return result; 
    }

    // Level Order Traversal
    // Return the values level by level, top to bottom, left to right.
    // Rules: one inner vector per level. Empty tree -> {}.
    // Example: root 5, with children 3 and 8. 3 has a left child 1, 8 has a right child 9.
    //          -> {{5}, {3, 8}, {1, 9}}
    // C++: queue<TreeNode*>
	
	// idea : use BFS 
	//with queue . as for each layer , use loop by queue size 
    vector<vector<int>> levelOrder(TreeNode* root) {
		
		vector<vector<int>> result; 
		
		if (root == nullptr) return result;      // guard 
		
		queue<TreeNode*> queue;  // save the addresses of the nodes , not the whole node 
		
		// start from root 
		queue.push(root); 
		
		while(!queue.empty()){
			vector<int> curLayer; 

			int size = queue.size();
			for(int i = 0 ; i < size ; i ++ ){
				TreeNode* cur = queue.front() ;  // for queue , use front 
				queue.pop();
				// push into cur layer , expend children if not null 
				curLayer.push_back(cur->val); 
				if(cur->left != nullptr){
					queue.push(cur->left); 
				}
				if(cur->right != nullptr){
					queue.push(cur->right); 
				}
			}
			result.push_back(curLayer); 
		}
		return result; 
    }

    // Maximum Depth
    // Number of nodes on the longest path from the root down to a leaf.
    // Rules: empty tree -> 0.
    // Example: the tree above -> 3
    //          a single node -> 1
	
	// idea :
   //  just from ROOT to LEAF 
   //use post order idea , handle recurion of left right , get the result , then the cur Node pass up 
   
    int maxDepth(TreeNode* root) {
		//base 
		if(root == nullptr) return 0  ; 
		
		int leftDep = maxDepth(root->left); 
		int rightDep = maxDepth(root->right); 
		
		return max(leftDep , rightDep) +1 ; // + 1 cur root
		
    }

    // All Subsets
    // Return every subset of the array.
    // Rules: the numbers are all different. Include the empty subset. Any order. 2^n results.
    // Example: {1, 2} -> {{}, {1}, {2}, {1, 2}}
    // C++: pass the current path by reference; push_back(path) stores a copy
	
	// Idea: 
	// to find all subSet -> as subset , order does not matter 
	// use DFS 
	// use an index to sacen the ele in the array 
	// for each element , it either include or not include in the subet 
	// after include , need to "backtrack" to try the not inlcude cases
    vector<vector<int>> subsets(const vector<int>& a) {
		vector<vector<int>> result;
        vector<int> curCombo;

		subSetHelper(a, 0, curCombo, result);
		 return result;
    }
	
	private:
	// want to pass the combo , result 
	void  subSetHelper(const vector <int>& a , int index , vector<int> &curCombo , vector<vector<int>> &result ){
		//base:
		// reach end , add combo to the result . stop 
		if(index == (int)a.size()){
			result.push_back(curCombo); 
			return ;
		}
		
		// include case 
		curCombo.push_back(a[index]); 
		//recursion to include cases; 
		subSetHelper(a , index+1 , curCombo , result ); 
		// backtrack 
		curCombo.pop_back() ; 
		// the skip case , not include , recursion next 
		subSetHelper(a , index+1 , curCombo , result ); 
	}

    // Number Of Islands
    // '1' is land and '0' is water. Count the groups of connected land.
    // Rules: connected means up, down, left, right (not diagonal). You may modify the grid.
    //        Empty grid -> 0.
    // Example: 1 1 0
    //          1 0 0   -> 2
    //          0 0 1
    // C++: the cells are chars, so compare with '1', not 1
	
	
	// idea :
	// use BFS , with multi source . use all the cell as the start 
	// but only for the not yet marked visited 
	
	// to check visited , use a vector matrix 
public:
    int numIslands(vector<vector<char>>& grid) {
		//guard
		if (grid.empty()) return 0;  
		
		// vector constructor , with how mnayand what value 
		// as it is a nested 2d vector -> still follow the vector(how may  , what inside ) rule 
		
		vector<vector<bool>> visited(grid.size() ,  vector<bool>(grid[0].size(), false)); 
		int count = 0 ; 
		for(int i = 0; i  < (int)grid.size(); i++){
			for(int j = 0 ; j <(int)grid[0].size(); j++){
				
				// only start on land , the 1 is land 
				if(!visited[i][j] && grid[i][j] == '1' ){
					bfsHelper(i , j , visited , grid); 
					count++; 
				}
			}
		}
		return count; 
    }
	
private :
// use cur index as start 
// mark visted on push is faster 
 void bfsHelper(int i , int j , vector<vector<bool>> &visited , vector<vector<char>>& grid)	{
	 vector<vector<int>> dirs = {{0 , 1} , {1 , 0} , {-1 , 0} , {0 , -1}};
	 queue<vector<int>>queue ; 
	 queue.push({i , j }); 
	 visited[i][j] = true; 
	 while(!queue.empty()){
		 // cur 
		 vector<int> cur = queue.front();
		 queue.pop(); 
		
		 // expend 4 dir 
		 for(vector<int> dir : dirs){
			 int newR = cur[0] + dir[0]; 
			 int newC = cur[1] + dir[1]; 
			 // need to in bould , need to be on land , need ot not visited 
			 if(newR >=0 && newR < (int)grid.size() && newC >= 0 && newC < (int)grid[0].size() &&
			     grid[newR][newC] == '1' &&  
				 !visited[newR][newC]) {
				 // is inbound and not yet visted ;
				 
				 queue.push({newR , newC}); 
				 visited[newR][newC] = true;
			 }
		 }
	 }
 }

};
