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

    int numDistinct(string s, string t) {
        m = s.length();
        n = t.length();
        dp.assign(m, vector<int>(n, -1));
        return solve(s, t, 0, 0);
    }
};
