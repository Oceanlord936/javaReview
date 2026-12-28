// Graphs, grids, BFS
// C++ focus: queue<pair<int,int>>, vector<vector<int>> as adjacency list
// * = do these first. "Java:" is where your old solution is.

#include <algorithm>
#include <queue>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

struct GraphNode {
    int value;
    vector<GraphNode*> neighbors;
    GraphNode(int v) : value(v) {}
};

class Solution {
public:
    // 503. Walls And Gates   Java: Class12.java:403
    void wallsAndGates(vector<vector<int>>& rooms) {
    }

    // 56. Bipartite   Java: Questions.java:1892
    bool isBipartite(const vector<GraphNode*>& graph) {
    }

    // * 132. Deep Copy Undirected Graph   Java: Class31.java:86
    // C++: unordered_map<GraphNode*, GraphNode*>
    vector<GraphNode*> copy(const vector<GraphNode*>& graph) {
    }

    // * 417. Course Schedule   Java: RedoReview.java:2722
    bool canFinish(int numCourses, const vector<vector<int>>& prerequisites) {
    }

    // 430. Course Schedule II   Java: Class34.java:608
    vector<int> findOrder(int numCourses, const vector<vector<int>>& prerequisites) {
    }

    // 665. Pacific Atlantic Flow   Java: Class34.java:704
    vector<vector<int>> pacificAtlantic(const vector<vector<int>>& matrix) {
    }

    // 219. Disjoint White Objects   Java: RedoReview.java:5291
    int whiteObjects(vector<vector<int>>& matrix) {
    }

    // 661. Word Ladder   Java: Class34.java:207
    int ladderLength(const string& beginWord, const string& endWord, const vector<string>& wordList) {
    }

    // 662. Word Ladder II   Java: Class34.java:300
    vector<vector<string>> findLadders(const string& beginWord, const string& endWord, const vector<string>& wordList) {
    }

    // 681. Seven Puzzle   Java: Class34.java:7
    // C++: use a string as the board: it hashes for free
    int numOfSteps(const vector<int>& values) {
    }

    // 660. Cheapest Flight With At Most K Stops   Java: Questions.java:1493
    int findCheapestPrice(int n, const vector<vector<int>>& flights, int src, int dst, int k) {
    }

    // 191. Largest Product Of Length   Java: Class34.java:474
    int largestProduct(const vector<string>& dict) {
    }

    // 195. Place To Put The Chair I   Java: Questions.java:1084
    vector<int> putChairI(const vector<vector<char>>& gym) {
    }

    // 196. Place To Put The Chair II   Java: Questions.java:1265
    vector<int> putChairII(const vector<vector<char>>& gym) {
    }
};
