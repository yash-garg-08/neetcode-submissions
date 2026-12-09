class Solution {
   public:
    vector<vector<int>> t;

    int solve(string text1, string text2, int i, int j) {
        if (i >= text1.length() || j >= text2.length()) {
            return 0;
        }

        if (t[i][j] != -1) return t[i][j];

        if (text1[i] == text2[j]) {
            return t[i][j] = 1 + solve(text1, text2, i + 1, j + 1);
        } else {
            return t[i][j] = max(solve(text1, text2, i + 1, j), solve(text1, text2, i, j + 1));
        }
    }

    int longestCommonSubsequence(string text1, string text2) {
        t.assign(text1.length() + 1, vector<int>(text2.length(), -1));
        return solve(text1, text2, 0, 0);
    }
};
