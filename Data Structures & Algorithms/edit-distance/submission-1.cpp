class Solution {
   public:
    int m;
    int n;
    vector<vector<int>> dp;
    int solve(string word1, string word2, int i, int j) {
        if (j == n) {
            return m - i;
        }

        if (dp[i][j] != -1) return dp[i][j];

        if (i == m) {
            return dp[i][j] = 1 + solve(word1, word2, i, j + 1);
        }

        if (word1[i] == word2[j]) {
            return dp[i][j] = solve(word1, word2, i + 1, j + 1);
        } else {
            int add = 1 + solve(word1, word2, i, j + 1);
            int del = 1 + solve(word1, word2, i + 1, j);
            int rep = 1 + solve(word1, word2, i + 1, j + 1);

            return dp[i][j] = min({add, del, rep});
        }
    }

    int minDistance(string word1, string word2) {
        m = word1.length();
        n = word2.length();
        dp.assign(m + 1, vector<int>(n + 1, -1));
        return solve(word1, word2, 0, 0);
    }
};
