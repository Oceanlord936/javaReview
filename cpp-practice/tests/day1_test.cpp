#include "../day1.cpp" // the code being tested
#include "check.h"
#include <algorithm>

void testBinarySearch()
{
    Solution s;
    CHECK_EQ(s.binarySearch({1, 3, 5, 7}, 5), 2);  // middle
    CHECK_EQ(s.binarySearch({1, 3, 5, 7}, 1), 0);  // first
    CHECK_EQ(s.binarySearch({1, 3, 5, 7}, 7), 3);  // last
    CHECK_EQ(s.binarySearch({1, 3, 5, 7}, 4), -1); // not there
    CHECK_EQ(s.binarySearch({1, 3, 5, 7}, 0), -1); // smaller than all
    CHECK_EQ(s.binarySearch({1, 3, 5, 7}, 9), -1); // larger than all
    CHECK_EQ(s.binarySearch({5}, 5), 0);           // one element
    CHECK_EQ(s.binarySearch({}, 5), -1);           // empty
}

void testfirstOccurrence()
{
    Solution s; // the entire functions for each quetsion is in the Solution class
    CHECK_EQ(s.firstOccurrence({1, 3, 3, 3, 5, 7}, 3), 1);
    CHECK_EQ(s.firstOccurrence({2, 2, 2, 2, 2}, 2), 0); // all the same
    CHECK_EQ(s.firstOccurrence({1, 2, 3, 3}, 3), 2);    // duplicates at the end
    CHECK_EQ(s.firstOccurrence({1, 2, 3}, 3), 2);       // last element
    CHECK_EQ(s.firstOccurrence({1, 3, 3, 5}, 4), -1);   // not there
    CHECK_EQ(s.firstOccurrence({1, 3, 3, 5}, 0), -1);   // smaller than all
    CHECK_EQ(s.firstOccurrence({1, 3, 3, 5}, 9), -1);   // larger than all
    CHECK_EQ(s.firstOccurrence({3, 3}, 3), 0);          // two elements
    CHECK_EQ(s.firstOccurrence({5}, 5), 0);             // one element
    CHECK_EQ(s.firstOccurrence({5}, 4), -1);            // one element, not there
    CHECK_EQ(s.firstOccurrence({}, 5), -1);             // empty
}

// Accepts the two indices in either order.
vector<int> sorted(vector<int> v)
{
    sort(v.begin(), v.end());
    return v;
}

void testTwoSum()
{
    Solution s;
    CHECK_EQ(sorted(s.twoSum({2, 7, 11, 15}, 9)), vector<int>{0, 1});
    CHECK_EQ(sorted(s.twoSum({3, 2, 4}, 6)), vector<int>{1, 2});     // don't use the 3 twice
    CHECK_EQ(sorted(s.twoSum({3, 3}, 6)), vector<int>{0, 1});        // same value twice
    CHECK_EQ(sorted(s.twoSum({-3, 4, 1, 3}, 0)), vector<int>{0, 3}); // negative
    CHECK_EQ(sorted(s.twoSum({0, 5, 8}, 5)), vector<int>{0, 1});     // index 0 and value 0
    CHECK_EQ(s.twoSum({1, 2}, 10), vector<int>{});                   // no answer
    CHECK_EQ(s.twoSum({5}, 10), vector<int>{});                      // one element
    CHECK_EQ(s.twoSum({}, 0), vector<int>{});                        // empty
}

// moveZeros returns nothing, so run it on a copy and return the copy.
vector<int> afterMoveZeros(vector<int> v)
{
    Solution s;
    s.moveZeros(v);
    return v;
}

void testMoveZeros() // the non-zero numbers must keep their order
{
    CHECK_EQ(afterMoveZeros({0, 1, 0, 3, 12}), vector<int>{1, 3, 12, 0, 0});
    CHECK_EQ(afterMoveZeros({4, 0, 5, 0, 6}), vector<int>{4, 5, 6, 0, 0});
    CHECK_EQ(afterMoveZeros({1, 2, 3}), vector<int>{1, 2, 3}); // no zeros
    CHECK_EQ(afterMoveZeros({0, 0}), vector<int>{0, 0});       // only zeros
    CHECK_EQ(afterMoveZeros({0, -1}), vector<int>{-1, 0});     // negative
    CHECK_EQ(afterMoveZeros({0}), vector<int>{0});             // one element
    CHECK_EQ(afterMoveZeros({}), vector<int>{});               // empty
}

void testIsPalindrome()
{
    Solution s;
    CHECK_EQ(s.isPalindrome("A man, a plan, a canal: Panama"), true);
    CHECK_EQ(s.isPalindrome("abba"), true); // even length
    CHECK_EQ(s.isPalindrome("race a car"), false);
    CHECK_EQ(s.isPalindrome("ab"), false);
    CHECK_EQ(s.isPalindrome("0P"), false); // digits count too
    CHECK_EQ(s.isPalindrome("1a2"), false);
    CHECK_EQ(s.isPalindrome(".,"), true);     // two different symbols, nothing to compare
    CHECK_EQ(s.isPalindrome("a,, b"), false); // several symbols in a row
    CHECK_EQ(s.isPalindrome("a,, a"), true);
    CHECK_EQ(s.isPalindrome(".,!"), true); // nothing left to compare
    CHECK_EQ(s.isPalindrome(",a"), true);  // punctuation at the start
    CHECK_EQ(s.isPalindrome("a"), true);
    CHECK_EQ(s.isPalindrome(""), true); // empty
}

void testReverseWords() // words are separated by exactly one space
{
    Solution s;
    CHECK_EQ(s.reverseWords("I love C++"), "C++ love I");
    CHECK_EQ(s.reverseWords("one two"), "two one");
    CHECK_EQ(s.reverseWords("a bb ccc dddd"), "dddd ccc bb a"); // different lengths
    CHECK_EQ(s.reverseWords("hello"), "hello");                 // one word
    CHECK_EQ(s.reverseWords("a"), "a");
    CHECK_EQ(s.reverseWords(""), ""); // empty
}

// Remove the // in front of a test once you have written that function.
int main()
{
    testBinarySearch();
    testfirstOccurrence();
    testTwoSum();
    testMoveZeros();
    testIsPalindrome();
    testReverseWords();
    return report();
}
