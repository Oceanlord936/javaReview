// Day 3: STL containers, lambdas, trees, BFS (cheat sheet 5)
#include <algorithm>
#include <queue>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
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
    bool isValid(const string& s) {
    }

    // Kth Largest Element
    // Return the k-th largest value, counting duplicates.
    // Rules: 1 <= k <= size. Use a min-heap that holds at most k elements. O(n log k).
    // Example: {3, 2, 1, 5, 6, 4}, k = 2 -> 5
    //          {7, 7, 7}, k = 3 -> 7
    // C++: priority_queue is a MAX-heap unless you use greater<int>
    int findKthLargest(const vector<int>& a, int k) {
    }

    // Top K Frequent Words
    // Return the k most frequent words, most frequent first.
    // Rules: same frequency -> alphabetical order. Fewer than k different words -> return them all.
    // Example: {"b", "a", "c", "b", "a", "b"}, k = 2 -> {"b", "a"}
    //          {"b", "a"}, k = 2 -> {"a", "b"}
    // C++: unordered_map to count, then sort with a lambda
    vector<string> topKFrequent(const vector<string>& words, int k) {
    }

    // Level Order Traversal
    // Return the values level by level, top to bottom, left to right.
    // Rules: one inner vector per level. Empty tree -> {}.
    // Example: root 5, with children 3 and 8. 3 has a left child 1, 8 has a right child 9.
    //          -> {{5}, {3, 8}, {1, 9}}
    // C++: queue<TreeNode*>
    vector<vector<int>> levelOrder(TreeNode* root) {
    }

    // Maximum Depth
    // Number of nodes on the longest path from the root down to a leaf.
    // Rules: empty tree -> 0.
    // Example: the tree above -> 3
    //          a single node -> 1
    int maxDepth(TreeNode* root) {
    }

    // All Subsets
    // Return every subset of the array.
    // Rules: the numbers are all different. Include the empty subset. Any order. 2^n results.
    // Example: {1, 2} -> {{}, {1}, {2}, {1, 2}}
    // C++: pass the current path by reference; push_back(path) stores a copy
    vector<vector<int>> subsets(const vector<int>& a) {
    }

    // Number Of Islands
    // '1' is land and '0' is water. Count the groups of connected land.
    // Rules: connected means up, down, left, right (not diagonal). You may modify the grid.
    //        Empty grid -> 0.
    // Example: 1 1 0
    //          1 0 0   -> 2
    //          0 0 1
    // C++: the cells are chars, so compare with '1', not 1
    int numIslands(vector<vector<char>>& grid) {
    }
};
