// Strings
// C++ focus: string is mutable: edit it directly, then resize()
// * = do these first. "Java:" is where your old solution is.

#include <algorithm>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
public:
    // * 396. Reverse String   Java: Class20.java:66
    // C++: swap(s[i], s[j]) works, no toCharArray
    string reverseString(string s) {
    }

    // 395. Remove Certain Characters   Java: Class16.java:130
    string removeChars(string s, const string& t) {
    }

    // * 281. Remove Spaces   Java: Class16.java:176
    // C++: slow/fast on s itself, then s.resize(slow)
    string removeSpaces(string s) {
    }

    // 79. Remove Adjacent Repeated Characters I   Java: Class16.java:245
    string deDup(string s) {
    }

    // 81. Remove Adjacent Repeated Characters III   Java: RedoReview.java:3769
    string deDupIII(string s) {
    }

    // 82. Remove Adjacent Repeated Characters IV   Java: Class16.java:299
    // C++: a string is also a stack: push_back, back, pop_back
    string deDupIV(string s) {
    }

    // 85. Determine If One String Is Another's Substring   Java: Class20.java:7
    int strstr(const string& large, const string& small) {
    }

    // * 84. Reverse Words In A Sentence I   Java: Class20.java:105
    // C++: helper takes string& so it edits the caller's string
    string reverseWords(string s) {
    }

    // 383. Reverse Words In A Sentence II   Java: Questions.java:5380
    string reverseWordsII(string s) {
    }

    // 649. String Replace   Java: Class20.java:874
    string replace(const string& input, const string& source, const string& target) {
    }

    // * 253. Longest Substring Without Repeating Characters   Java: Class20.java:293
    // C++: unordered_set<char>, or vector<bool>(256)
    int longestUnique(const string& s) {
    }

    // 398. All Anagrams   Java: Class20.java:367
    vector<int> allAnagrams(const string& sh, const string& lo) {
    }

    // 292. String Abbreviation Matching   Java: Class20.java:718
    bool match(const string& input, const string& pattern) {
    }

    // 225. String To Integer   Java: RedoReview.java:1016
    // C++: s[i] - '0'; detect overflow with long long
    int atoi(const string& s) {
    }

    // Is Number   Java: Class21.java:257
    bool isNumber(const string& s) {
    }

    // 173. Compress String   Java: RedoReview.java:3861
    string compress(const string& s) {
    }

    // 174. Decompress String I   Java: RedoReview.java:3908
    string decompress(const string& s) {
    }

    // 621. Decompress String III   Java: Questions.java:2655
    string decompressIII(const string& s) {
    }

    // 616. Decode String   Java: Questions.java:2348
    string decodeString(const string& s) {
    }

    // 163. Add Binary   Java: Questions.java:5474
    string addBinary(const string& a, const string& b) {
    }

    // 252. Longest Palindromic Substring   Java: RedoReview.java:4602
    string longestPalindrome(const string& s) {
    }

    // 473. Longest Substring With At Most K Distinct Characters   Java: Questions.java:5128
    int longestKDistinct(const string& s, int k) {
    }

    // 156. Minimum Window Substring   Java: Questions.java:5198
    string minWindow(const string& source, const string& target) {
    }

    // 350. Replacements Of A And B   Java: RedoReview.java:4447
    int minReplacements(const string& s) {
    }
};
