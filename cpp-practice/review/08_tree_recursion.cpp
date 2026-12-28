// Recursion on trees: height, path sum, LCA, rebuild
// C++ focus: an int& parameter replaces the int[]{max} trick
// * = do these first. "Java:" is where your old solution is.

#include <algorithm>
#include <climits>
#include <unordered_map>
#include <vector>
using namespace std;

struct TreeNode {
    int value;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : value(v), left(nullptr), right(nullptr) {}
};

struct TreeNodeLeft {
    int value;
    int numNodesLeft;
    TreeNodeLeft* left;
    TreeNodeLeft* right;
    TreeNodeLeft(int v) : value(v), numNodesLeft(0), left(nullptr), right(nullptr) {}
};

struct TreeNodeP {
    int value;
    TreeNodeP* left;
    TreeNodeP* right;
    TreeNodeP* parent;
    TreeNodeP(int v, TreeNodeP* p) : value(v), left(nullptr), right(nullptr), parent(p) {}
};

struct KnaryTreeNode {
    int value;
    vector<KnaryTreeNode*> children;
    KnaryTreeNode(int v) : value(v) {}
};

class Solution {
public:
    // 60. Height Of Binary Tree   Java: Class11.java:106
    // C++: max(a, b) from <algorithm>
    int findHeight(TreeNode* root) {
    }

    // * 46. Check If Binary Tree Is Balanced   Java: Class11.java:141
    bool isBalanced(TreeNode* root) {
    }

    // 48. Symmetric Binary Tree   Java: Class11.java:255
    bool isSymmetric(TreeNode* root) {
    }

    // 50. Tweaked Identical Binary Trees   Java: Class11.java:309
    bool isTweakedIdentical(TreeNode* one, TreeNode* two) {
    }

    // 142. Binary Tree Diameter   Java: RedoReview.java:4317
    int diameter(TreeNode* root) {
    }

    // Max Difference Of Left/Right Node Counts   Java: Class23.java:384
    int maxDiff(TreeNode* root) {
    }

    // 646. Store Number Of Nodes In Left Subtree   Java: Class23.java:311
    void numNodesLeft(TreeNodeLeft* root) {
    }

    // 178. Reverse Binary Tree Upside Down   Java: Class23.java:237
    TreeNode* reverse(TreeNode* root) {
    }

    // 138. Maximum Path Sum I (leaf to leaf)   Java: Class33.java:65
    int maxPathSumI(TreeNode* root) {
    }

    // * 139. Maximum Path Sum II (any to any)   Java: Class23.java:418
    // C++: helper(TreeNode* root, int& best)
    int maxPathSumII(TreeNode* root) {
    }

    // 140. Maximum Path Sum III   Java: Class33.java:213
    int maxPathSumIII(TreeNode* root) {
    }

    // 639. Max Path Sum From Leaf To Root   Java: Class33.java:281
    int maxPathSumLeafToRoot(TreeNode* root) {
    }

    // 440. Path Sum To Target I   Java: RedoReview.java:11419
    bool existI(TreeNode* root, int target) {
    }

    // 141. Path Sum To Target III   Java: Class33.java:333
    bool existIII(TreeNode* root, int target) {
    }

    // 388. Longest Ascending Path   Java: RedoReview.java:11760
    int longestAscendingPath(TreeNode* root) {
    }

    // * 126. Lowest Common Ancestor I   Java: Class23.java:130
    // C++: == on pointers compares addresses, like Java references
    TreeNode* lca(TreeNode* root, TreeNode* one, TreeNode* two) {
    }

    // 127. LCA II (parent pointer)   Java: Class30.java:928
    TreeNodeP* lcaII(TreeNodeP* one, TreeNodeP* two) {
    }

    // 128. LCA III (nodes may be missing)   Java: Class30.java:616
    TreeNode* lcaIII(TreeNode* root, TreeNode* one, TreeNode* two) {
    }

    // 129. LCA IV (k nodes)   Java: RedoReview.java:8239
    TreeNode* lcaIV(TreeNode* root, const vector<TreeNode*>& nodes) {
    }

    // 648. LCA VI (k-nary tree)   Java: Class30.java:791
    KnaryTreeNode* lcaVI(KnaryTreeNode* root, const vector<KnaryTreeNode*>& nodes) {
    }

    // 368. LCA In BST   Java: Class30.java:882
    TreeNode* lcaBST(TreeNode* root, int p, int q) {
    }

    // 523. Flatten Binary Tree To Linked List   Java: Class33.java:441
    TreeNode* flatten(TreeNode* root) {
    }

    // 213. Reconstruct From Preorder And Inorder   Java: Class33.java:502
    TreeNode* reconstruct(const vector<int>& inOrder, const vector<int>& preOrder) {
    }

    // 214. Reconstruct From Postorder And Inorder   Java: Class33.java:581
    TreeNode* reconstructPost(const vector<int>& inOrder, const vector<int>& postOrder) {
    }

    // 215. Reconstruct From Levelorder And Inorder   Java: Class33.java:620
    TreeNode* reconstructLevel(const vector<int>& inOrder, const vector<int>& levelOrder) {
    }

    // 210. Reconstruct BST From Preorder   Java: RedoReview.java:5087
    TreeNode* reconstructBST(const vector<int>& pre) {
    }

    // 212. Reconstruct BST From Level Order   Java: RedoReview.java:5202
    TreeNode* reconstructBSTLevel(const vector<int>& level) {
    }
};
