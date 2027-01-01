#include "../day3.cpp" // the code being tested
#include "check.h"

// ---------- helpers ----------

// Makes a node with its two children: node(5, node(3), node(8))
TreeNode *node(int val, TreeNode *left = nullptr, TreeNode *right = nullptr)
{
    TreeNode *n = new TreeNode(val);
    n->left = left;
    n->right = right;
    return n;
}

void freeTree(TreeNode *root)
{
    if (root == nullptr)
        return;
    freeTree(root->left); // children first, while root still exists
    freeTree(root->right);
    delete root;
}

// root 5, children 3 and 8; 3 has a left child 1, 8 has a right child 9
TreeNode *exampleTree()
{
    return node(5, node(3, node(1)), node(8, nullptr, node(9)));
}

// ---------- tests ----------

void testIsValid()
{
    Solution s;
    CHECK_EQ(s.isValid("{[()]}()"), true);
    CHECK_EQ(s.isValid("(]"), false);   // wrong type
    CHECK_EQ(s.isValid("([)]"), false); // wrong order
    CHECK_EQ(s.isValid("(("), false);   // never closed
    CHECK_EQ(s.isValid(")"), false);    // nothing to close
    CHECK_EQ(s.isValid(""), true);      // empty
}

void testFindKthLargest()
{
    Solution s;
    CHECK_EQ(s.findKthLargest({3, 2, 1, 5, 6, 4}, 2), 5);
    CHECK_EQ(s.findKthLargest({7, 7, 7}, 3), 7); // duplicates count
    CHECK_EQ(s.findKthLargest({5, 5, 4}, 2), 5);
    CHECK_EQ(s.findKthLargest({3, 1, 2}, 1), 3);     // the largest
    CHECK_EQ(s.findKthLargest({3, 1, 2}, 3), 1);     // the smallest
    CHECK_EQ(s.findKthLargest({-1, -5, -3}, 2), -3); // negative
}

void testTopKFrequent()
{
    Solution s;
    CHECK_EQ(s.topKFrequent({"b", "a", "c", "b", "a", "b"}, 2), vector<string>{"b", "a"});
    CHECK_EQ(s.topKFrequent({"b", "a"}, 2), vector<string>{"a", "b"}); // same frequency
    CHECK_EQ(s.topKFrequent({"d", "c", "b", "a", "d"}, 3), vector<string>{"d", "a", "b"});
    CHECK_EQ(s.topKFrequent({"x", "x"}, 5), vector<string>{"x"}); // fewer than k
    CHECK_EQ(s.topKFrequent({}, 2), vector<string>{});            // empty
}

void testLevelOrder()
{
    Solution s;
    TreeNode *root = exampleTree();
    CHECK_EQ(s.levelOrder(root), vector<vector<int>>{{5}, {3, 8}, {1, 9}});
    freeTree(root);
    root = node(1, node(2, node(3))); // only left children
    CHECK_EQ(s.levelOrder(root), vector<vector<int>>{{1}, {2}, {3}});
    freeTree(root);
    CHECK_EQ(s.levelOrder(nullptr), vector<vector<int>>{}); // empty
}

void testMaxDepth()
{
    Solution s;
    TreeNode *root = exampleTree();
    CHECK_EQ(s.maxDepth(root), 3);
    freeTree(root);
    root = node(1, nullptr, node(2, nullptr, node(3, nullptr, node(4)))); // one long side
    CHECK_EQ(s.maxDepth(root), 4);
    freeTree(root);
    root = node(1);
    CHECK_EQ(s.maxDepth(root), 1); // one node
    freeTree(root);
    CHECK_EQ(s.maxDepth(nullptr), 0); // empty
}

// Any order is allowed, so sort before comparing.
vector<vector<int>> sortedSubsets(const vector<int> &a)
{
    Solution s;
    vector<vector<int>> all = s.subsets(a);
    for (vector<int> &one : all)
        sort(one.begin(), one.end());
    sort(all.begin(), all.end());
    return all;
}

void testSubsets()
{
    CHECK_EQ(sortedSubsets({1, 2}), vector<vector<int>>{{}, {1}, {1, 2}, {2}});
    CHECK_EQ(sortedSubsets({1, 2, 3}),
             vector<vector<int>>{{}, {1}, {1, 2}, {1, 2, 3}, {1, 3}, {2}, {2, 3}, {3}});
    CHECK_EQ((int)sortedSubsets({1, 2, 3, 4}).size(), 16);
    CHECK_EQ((int)sortedSubsets({}).size(), 1); // only the empty subset
}

// The grid is a copy here, so your function may change it.
int islands(vector<vector<char>> grid)
{
    Solution s;
    return s.numIslands(grid);
}

void testNumIslands()
{
    CHECK_EQ(islands({{'1', '1', '0'}, {'1', '0', '0'}, {'0', '0', '1'}}), 2);
    CHECK_EQ(islands({{'1', '0'}, {'0', '1'}}), 2);                            // diagonal is not connected
    CHECK_EQ(islands({{'1', '1', '1'}, {'1', '0', '1'}, {'1', '1', '1'}}), 1); // a ring
    CHECK_EQ(islands({{'1', '0', '1', '1'}}), 2);                              // one row
    CHECK_EQ(islands({{'0', '0'}}), 0);                                        // only water
    CHECK_EQ(islands({}), 0);                                                  // empty
}

// Remove the // in front of a test once you have written that function.
int main() // same order as day3.cpp
{
    testIsValid();
    testFindKthLargest();
    testTopKFrequent();
    // testLevelOrder();
    // testMaxDepth();
    // testSubsets();
    // testNumIslands();
    return report();
}
