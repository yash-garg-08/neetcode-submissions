class Solution {
   public:
    vector<vector<int>> dp;
    int m;
    int n;
    int solve(string s, string t, int i, int j) {
        if (j == n) return 1;
        if (i == m) return 0;

        if (dp[i][j] != -1) return dp[i][j];

        if (s[i] == t[j]) {
            return dp[i][j] = solve(s, t, i + 1, j + 1) + solve(s, t, i + 1, j);
        } else {
            return dp[i][j] = solve(s, t, i + 1, j);
        }
    }

    int solve_easy_bottom_up(string s, string t, int m, int n) {
        // when the length of the target string is zero then subsequence is FOUND
        if (n == 0) return 1;

        // when the length of the given string is zero then subsequence is NOT FOUND
        if (m == 0) return 0;

        if (dp[m][n] != -1) return dp[m][n];

        if (s[m - 1] == t[n - 1]) {
            return dp[m][n] = solve_easy_bottom_up(s, t, m - 1, n) +
                              solve_easy_bottom_up(s, t, m - 1, n - 1);
        } else {
            return dp[m][n] = solve_easy_bottom_up(s, t, m - 1, n);
        }
    }

    int numDistinct(string s, string t) {
        m = s.length();
        n = t.length();
        dp.assign(m + 1, vector<int>(n + 1, -1));

        // return solve(s, t, 0, 0);

        // here rather then sending starting index we are sending the length of the strings
        return solve_easy_bottom_up(s, t, m, n);
    }
};
