#pragma once

#include <string>
#include <vector>

class Solution {
public:
    bool isMatch(const std::string& s, const std::string& p) {
        const std::size_t m = s.size(), n = p.size();
        std::vector<std::vector<bool>> dp(m + 1, std::vector<bool>(n + 1, false));
        dp[0][0] = true;
        for (std::size_t i = 0; i <= m; ++i) {
            for (std::size_t j = 1; j <= n; ++j) {
                if (p[j - 1] == '*') {
                    if (j < 2) continue;  // a leading '*' has nothing to repeat
                    dp[i][j] = dp[i][j - 2] ||
                               (i > 0 && matches(s[i - 1], p[j - 2]) && dp[i - 1][j]);
                } else {
                    dp[i][j] = i > 0 && matches(s[i - 1], p[j - 1]) && dp[i - 1][j - 1];
                }
            }
        }
        return dp[m][n];
    }

private:
    static bool matches(char c, char symbol) { return symbol == '.' || symbol == c; }
};
