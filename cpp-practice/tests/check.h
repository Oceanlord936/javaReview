// Mini unit test helper. You only need CHECK_EQ(actual, expected) and report().
#pragma once
#include <iostream>
#include <vector>

inline int passed = 0, failed = 0;

template <typename T>
void show(const T &x)
{
    // std:: is there because check.h has no using namespace std
    // cout's real name is always std::cout
    std::cout << x;
}

template <typename T>
void show(const std::vector<T> &v)
{
    std::cout << "{ ";
    for (const T &x : v)
    {
        show(x);
        std::cout << " ";
    }
    std::cout << "}";
}

template <typename A, typename B>
void checkEq(const A &actual, const B &expected, const char *code, int line)
{
    if (actual == expected)
    {
        passed++;
        return;
    }
    failed++;
    std::cout << "FAIL line " << line << ": " << code << "\n  expected: ";
    show(expected);
    std::cout << "\n  actual:   ";
    show(actual);
    std::cout << std::endl;
}

#define CHECK_EQ(actual, ...) checkEq(actual, __VA_ARGS__, #actual, __LINE__)

inline int report()
{
    std::cout << passed << " passed, " << failed << " failed" << std::endl; // endl: print now, before any leak report
    return failed == 0 ? 0 : 1;
}
