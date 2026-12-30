#include "../review/06_sorting.cpp" // the code being tested
#include "check.h"

vector<int> sorted(vector<int> v) // v is a copy, so it can be changed here
{
    Solution s;
    s.quickSort(v);
    return v;
}

void testQuickSort()
{
    CHECK_EQ(sorted({4, 2, -3, 6, 1}), vector<int>{-3, 1, 2, 4, 6});
    CHECK_EQ(sorted({1, 2, 3}), vector<int>{1, 2, 3}); // already sorted
    CHECK_EQ(sorted({3, 2, 1}), vector<int>{1, 2, 3}); // reversed
    CHECK_EQ(sorted({2, 1, 2, 1}), vector<int>{1, 1, 2, 2}); // duplicates
    CHECK_EQ(sorted({5, 5, 5}), vector<int>{5, 5, 5});
    CHECK_EQ(sorted({1}), vector<int>{1});
    CHECK_EQ(sorted({}), vector<int>{}); // empty
}

// Remove the // in front of a test once you have written that function.
int main()
{
    // testQuickSort();
    return report();
}
