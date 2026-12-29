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
    // Valid Path
    // Can you get from src to dst?
    // Rules: nodes are 0 to n-1. Each edge {a, b} works both ways. src == dst -> true.
    //        Write it with BFS first, then again with DFS.
    // Example: n = 4, edges {0,1} {1,2}, src 0, dst 2 -> true
    //          same graph, src 0, dst 3 -> false
    bool validPath(int n, const vector<vector<int>>& edges, int src, int dst) {
    }

    // Course Schedule
    // {a, b} means you must take course b before course a. Can you finish all the courses?
    // Rules: courses are 0 to n-1. A cycle makes it impossible.
    // Example: n = 2, {1,0} -> true
    //          n = 2, {1,0} {0,1} -> false
    bool canFinish(int n, const vector<vector<int>>& prerequisites) {
    }

    // Network Delay Time (Dijkstra)
    // A signal starts at node k. times[i] = {from, to, time}, one direction only.
    // Return how long until EVERY node has received it.
    // Rules: nodes are 1 to n (not 0). Times are not negative. Some node unreachable -> -1.
    // Example: n = 4, k = 2, times {2,1,1} {2,3,1} {3,4,1} -> 2
    //          n = 2, k = 2, times {1,2,1} -> -1
    int networkDelayTime(const vector<vector<int>>& times, int n, int k) {
    }

    // Number Of Connected Components (union-find)
    // How many separate groups of nodes are there?
    // Rules: nodes are 0 to n-1, edges work both ways. A node with no edges is its own group.
    // Example: n = 5, edges {0,1} {1,2} {3,4} -> 2
    int countComponents(int n, const vector<vector<int>>& edges) {
    }

    // Sliding Window Maximum
    // A window of size k moves right one step at a time. Return the maximum of each window.
    // Rules: 1 <= k <= size. O(n).
    // Example: {1, 3, -1, -3, 5, 3, 6, 7}, k = 3 -> {3, 3, 5, 5, 6, 7}
    // C++: deque<int> holding indices
    vector<int> maxSlidingWindow(const vector<int>& a, int k) {
    }

    // Longest Consecutive Sequence
    // Length of the longest run of consecutive numbers (like 1, 2, 3, 4) found in the array.
    // Rules: they can be anywhere in the array. Duplicates count once. Empty -> 0. O(n), no sorting.
    // Example: {100, 4, 200, 1, 3, 2} -> 4
    // C++: unordered_set
    int longestConsecutive(const vector<int>& a) {
    }
};

// My Calendar
// Book the time from start up to, but not including, end.
// Rules: overlaps an existing booking -> return false and don't add it. Otherwise true.
// Example: book(10, 20) -> true
//          book(15, 25) -> false
//          book(20, 30) -> true   (20 is free, the first one ended)
// C++: map and lower_bound
class MyCalendar {
public:
    bool book(int start, int end) {
    }
};
