// Day 3, part 2: graphs, deque, set/map (cheat sheet 7)
#include <deque>
#include <map>
#include <queue>
#include <set>
#include <unordered_set>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    // Is there a path from src to dst? Undirected edges. Do it with BFS, then DFS.
    bool validPath(int n, const vector<vector<int>>& edges, int src, int dst) {
    }

    // Course Schedule: can all courses be finished? (topological sort)
    bool canFinish(int n, const vector<vector<int>>& prerequisites) {
    }

    // Network Delay Time. (Dijkstra; edges are {from, to, weight}, nodes 1..n)
    int networkDelayTime(const vector<vector<int>>& times, int n, int k) {
    }

    // Number of connected components. (union-find)
    int countComponents(int n, const vector<vector<int>>& edges) {
    }

    // Sliding window maximum, O(n). (deque of indices)
    vector<int> maxSlidingWindow(const vector<int>& a, int k) {
    }

    // Longest consecutive sequence, O(n). (unordered_set)
    int longestConsecutive(const vector<int>& a) {
    }
};

// My Calendar: book [start, end) only if it overlaps nothing. (map + lower_bound)
class MyCalendar {
public:
    bool book(int start, int end) {
    }
};
