class Solution {
   public:
    bool solve_substr(string s, string p) {
        // if pattern finishes
        if (p.length() == 0) {
            // return true if 's' also finishes with pattern or else return false
            return s.length() == 0;
        }

        bool match_first = false;

        if (s.length() > 0 && (s[0] == p[0] || p[0] == '.')) {
            match_first = true;
        }

        if (p[1] == '*') {
            bool not_take = solve_substr(s, p.substr(2));
            bool take = match_first && solve_substr(s.substr(1), p);

            return not_take || take;
        }

        return match_first && solve_substr(s.substr(1), p.substr(1));
    }

    int m;
    int n;
    vector<vector<int>> dp;
    bool solve_pointer(int i, int j, string s, string p) {
        // if pattern finishes
        if (j == n) {
            // return true if 's' also finishes with pattern or else return false
            return i == m;
        }

        if (dp[i][j] != -1) return dp[i][j];

        bool match_first = false;

        if (i < m && (s[i] == p[j] || p[j] == '.')) {
            match_first = true;
        }

        if (j + 1 < n && p[j + 1] == '*') {
            bool not_take = solve_pointer(i, j + 2, s, p);
            bool take = match_first && solve_pointer(i + 1, j, s, p);

            return dp[i][j] = not_take || take;
        }

        return dp[i][j] = match_first && solve_pointer(i + 1, j + 1, s, p);
    }

    bool isMatch(string s, string p) {
        // return solve_substr(s, p);

        m = s.length();
        n = p.length();
        dp.assign(m + 1, vector<int>(n + 1, -1));
        return solve_pointer(0, 0, s, p);
    }
};
