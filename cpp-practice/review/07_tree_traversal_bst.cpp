// Tree traversal and BST
// C++ focus: TreeNode*, vector<int>& out as the result, queue<TreeNode*>
// * = do these first. "Java:" is where your old solution is.

#include <algorithm>
#include <climits>
#include <deque>
#include <queue>
#include <stack>
#include <vector>
using namespace std;

struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : value(v), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    // * 655. Pre-order (recursive)   Java: Class11.java:13
    // C++: helper(TreeNode* root, vector<int>& out)
    vector<int> preOrder(TreeNode* root) {
    }

    // 654. In-order (recursive)   Java: Class11.java:53
    vector<int> inOrder(TreeNode* root) {
    }

    // 656. Post-order (recursive)   Java: Class11.java:80
    vector<int> postOrder(TreeNode* root) {
    }

    // 44. Pre-order (iterative)   Java: Class13.java:56
    vector<int> preOrderIterative(TreeNode* root) {
    }

    // 43. In-order (iterative)   Java: Class13.java:102
    // C++: stack<TreeNode*>
    vector<int> inOrderIterative(TreeNode* root) {
    }

    // 45. Post-order (iterative)   Java: WrongQuestionReview.java:104
    vector<int> postOrderIterative(TreeNode* root) {
    }

    // 566. Print Tree In Level Order   Java: Class12.java:28
    vector<int> bfs(TreeNode* root) {
    }

    // * 57. Get Keys Layer By Layer   Java: Class12.java:82
    vector<vector<int>> layerByLayer(TreeNode* root) {
    }

    // 58. Zig-Zag Order   Java: Class12.java:125
    vector<int> zigZag(TreeNode* root) {
    }

    // 296. Right View Of Binary Tree   Java: Class12.java:207
    vector<int> rightView(TreeNode* root) {
    }

    // 47. Check If Binary Tree Is Completed   Java: Class12.java:248
    bool isCompleted(TreeNode* root) {
    }

    // 295. Cousins In Binary Tree   Java: Class12.java:324
    bool isCousin(TreeNode* root, int a, int b) {
    }

    // * 54. Is Binary Search Tree Or Not   Java: Class11.java:347
    // C++: LLONG_MIN / LLONG_MAX from <climits>
    bool isBST(TreeNode* root) {
    }

    // 55. Get Keys In BST In Given Range   Java: Class11.java:196
    vector<int> getRange(TreeNode* root, int min, int max) {
    }

    // 52. Search In BST   Java: RedoReview.java:9177
    TreeNode* search(TreeNode* root, int key) {
    }

    // 51. Insert In BST   Java: RedoReview.java:9150
    TreeNode* insert(TreeNode* root, int key) {
    }

    // * 53. Delete In BST   Java: RedoReview.java:1746
    // C++: also really delete the removed node
    TreeNode* deleteTree(TreeNode* root, int key) {
    }

    // 135. Closest Number In BST   Java: Class31.java:176
    int closest(TreeNode* root, int target) {
    }

    // 136. Largest Number Smaller In BST   Java: Class31.java:213
    int largestSmaller(TreeNode* root, int target) {
    }

    // 504. Closest Number In BST II   Java: Class30.java:475
    vector<int> closestKValues(TreeNode* root, double target, int k) {
    }

    // 667. K Closest Elements In BST   Java: Questions.java:2827
    vector<int> kClosestBST(TreeNode* root, int target, int k) {
    }

    // 594. 2 Sum In BST   Java: Questions.java:2949
    bool existSumBST(TreeNode* root, int target) {
    }

    // 144. Recover BST   Java: RedoReview.java:4892
    TreeNode* recover(TreeNode* root) {
    }
};
