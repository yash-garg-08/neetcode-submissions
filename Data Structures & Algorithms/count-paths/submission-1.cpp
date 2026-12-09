class Solution {
   public:
    vector<vector<int>> t;

    int solve(int m, int n, int i, int j) {
        if (i == m - 1 && j == n - 1) {
            return 1;
        }

        if (t[i][j] != -1) return t[i][j];

        // going down
        int down = 0;
        if (i + 1 < m) {
            down = solve(m, n, i + 1, j);
        }
        // going right
        int right = 0;
        if (j + 1 < n) {
            right = solve(m, n, i, j + 1);
        }

        return t[i][j] = down + right;
    }

    int uniquePaths(int m, int n) {
        t.assign(m + 1, vector<int>(n + 1, -1));
        return solve(m, n, 0, 0);
    }
};
