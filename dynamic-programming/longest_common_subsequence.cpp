#include <iostream>
#include <vector>

int longestCommonSubsequence(const std::string& first, const std::string& second) {
    std::vector<std::vector<int>> dp(first.size() + 1,
                                      std::vector<int>(second.size() + 1, 0));

    for (std::size_t i = 1; i <= first.size(); ++i) {
        for (std::size_t j = 1; j <= second.size(); ++j) {
            if (first[i - 1] == second[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                dp[i][j] = std::max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }

    return dp[first.size()][second.size()];
}

int main() {
    std::cout << longestCommonSubsequence("abcde", "ace") << '\n';
}
