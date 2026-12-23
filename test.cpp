#include <iostream>

#include "solution.hpp"

static int failures = 0;

#define CHECK(expr)                                                       \
    do {                                                                  \
        if (!(expr)) {                                                    \
            std::cerr << "FAILED line " << __LINE__ << ": " #expr "\n";   \
            ++failures;                                                   \
        }                                                                 \
    } while (0)

int main() {
    Solution s;
    CHECK(!s.isMatch("aa", "a"));
    CHECK(s.isMatch("aa", "a*"));
    CHECK(s.isMatch("ab", ".*"));
    CHECK(s.isMatch("aab", "c*a*b"));
    CHECK(!s.isMatch("mississippi", "mis*is*p*."));
    CHECK(s.isMatch("mississippi", "mis*is*ip*."));
    CHECK(s.isMatch("", "a*b*"));
    CHECK(!s.isMatch("ab", ".*c"));

    if (failures == 0) std::cout << "All tests passed\n";
    return failures != 0;
}
