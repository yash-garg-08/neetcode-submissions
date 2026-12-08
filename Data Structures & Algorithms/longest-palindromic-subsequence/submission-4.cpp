class Solution {
   public:
    vector<vector<int>> t;
    int longestCommonSubsequence(string s1, string s2, int i, int j) {
        if (i >= s1.length() || j >= s2.length()) {
            return 0;
        }

        if (t[i][j] != -1) {
            return t[i][j];
        }

        if (s1[i] == s2[j]) {
            return t[i][j] = 1 + longestCommonSubsequence(s1, s2, i + 1, j + 1);
        } else {
            return t[i][j] = max(longestCommonSubsequence(s1, s2, i + 1, j),
                                 longestCommonSubsequence(s1, s2, i, j + 1));
        }
    }

    int longestPalindromeSubseq(string s) {
        // to get the Longest Palindromic Subsequence we can make a reverse of the string and then
        // find the the lowest common Subsequence between them

        int n = s.length();

        string s2(s.rbegin(), s.rend());

        // t.assign(n + 1, vector<int>(n + 1, -1));

        // return longestCommonSubsequence(s, s2, 0, 0);

        vector<vector<int>> dp(n + 1, vector<int>(n + 1));

        for (int row = 0; row <= n; row++) {
            dp[row][0] = 0;
        }

        for (int col = 0; col <= n; col++) {
            dp[0][col] = 0;
        }

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (s[i - 1] == s2[j - 1]) {
                    dp[i][j] = 1 + dp[i - 1][j - 1];
                } else {
                    dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
                }
            }
        }

        return dp[n][n];
    }
};