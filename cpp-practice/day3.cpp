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
    // Valid parentheses. (stack)
    bool isValid(const string& s) {
    }

    // k-th largest with a min-heap of size k. (priority_queue)
    int findKthLargest(const vector<int>& a, int k) {
    }

    // Top k frequent words, ties alphabetical. (unordered_map + sort with a lambda)
    vector<string> topKFrequent(const vector<string>& words, int k) {
    }

    // Level order traversal. (queue)
    vector<vector<int>> levelOrder(TreeNode* root) {
    }

    int maxDepth(TreeNode* root) {
    }

    // All subsets. (DFS; pass the current path by reference)
    vector<vector<int>> subsets(const vector<int>& a) {
    }

    // Number of islands. (BFS or DFS on a grid)
    int numIslands(vector<vector<char>>& grid) {
    }
};
