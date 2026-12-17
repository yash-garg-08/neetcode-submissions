
class Solution {
   public:
    int rows, cols;

    // Possible movements: Up, Down, Left, Right
    vector<vector<int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

    // DP array to store the longest increasing path starting from each cell
    vector<vector<int>> dp;

    int solve_dfs(vector<vector<int>>& matrix, int row, int col, int prevVal) {
        // Check boundaries and ensure the current cell has a
        // strictly greater value than the previous cell
        if (row < 0 || row >= rows || col < 0 || col >= cols || matrix[row][col] <= prevVal) {
            return 0;
        }

        // Return previously calculated result
        if (dp[row][col] != -1) return dp[row][col];

        // Minimum path length is 1 (the current cell itself)
        int maxLen = 1;

        // Explore all four neighbouring cells
        for (auto& dir : directions) {
            maxLen =
                max(maxLen, 1 + solve_dfs(matrix, row + dir[0], col + dir[1], matrix[row][col]));
        }

        // Store and return the longest increasing path from this cell
        return dp[row][col] = maxLen;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return 0;

        // Get matrix dimensions
        rows = matrix.size();
        cols = matrix[0].size();

        // Initialize DP with -1 (uncomputed states)
        dp.assign(rows, vector<int>(cols, -1));

        int maxi = 0;

        // Try every cell as a possible starting point
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                maxi = max(maxi, solve_dfs(matrix, i, j, INT_MIN));
            }
        }

        return maxi;
    }
};
