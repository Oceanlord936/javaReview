// Hash map, sums, design
// C++ focus: unordered_map, count(), m[k]++ just works
// * = do these first. "Java:" is where your old solution is.

#include <algorithm>
#include <list>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    // * 180. 2 Sum   Java: Class31.java:257
    bool existSum(const vector<int>& a, int target) {
    }

    // 181. 2 Sum All Pair I   Java: Class31.java:284
    vector<vector<int>> allPairsI(const vector<int>& a, int target) {
    }

    // 182. 2 Sum All Pair II   Java: Class31.java:384
    vector<vector<int>> allPairsII(vector<int> a, int target) {
    }

    // 185. 2 Sum 2 Arrays   Java: Questions.java:463
    bool existSum(const vector<int>& a, const vector<int>& b, int target) {
    }

    // 186. 3 Sum   Java: Class31.java:453
    vector<vector<int>> allTriples(vector<int> a, int target) {
    }

    // 188. 4 Sum   Java: Class31.java:509
    bool existFour(const vector<int>& a, int target) {
    }

    // 650. Common Numbers Of Two Arrays I   Java: Class32.java:392
    vector<int> commonI(const vector<int>& a, const vector<int>& b) {
    }

    // 651. Common Numbers Of Two Arrays II   Java: Class16.java:87
    vector<int> commonII(const vector<int>& a, const vector<int>& b) {
    }

    // 644. Common Elements In K Sorted Lists   Java: Class32.java:248
    vector<int> commonInK(const vector<vector<int>>& input) {
    }

    // 217. Largest Set Of Points With Positive Slope   Java: RedoReview.java:17784
    int largestSlope(vector<pair<int,int>> points) {
    }
};

// 288. First Non-Repeating Character In Stream   Java: Class35.java:267
class FirstNonRepeating {
public:
    void read(char ch);
    char firstNonRepeating() const;
private:
};

// * 205. LRU Cache   Java: Class35.java:88
class LRUCache {
public:
    LRUCache(int limit);
    void set(int key, int value);
    int get(int key);
private:
};

// My Hash Map (buckets, rehash)   Java: RedoReview.java:9558
class MyHashMap {
public:
    MyHashMap(int initialCapacity = 16);
    ~MyHashMap();
    void put(const string& key, int value);
    bool get(const string& key, int& value) const;
    bool remove(const string& key);
private:
};
