
class Solution {
   public:
    int rows, cols;

    // Possible movements: Down, Up, Right, Left
    vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    // Our DP array
    vector<vector<int>> dp;

    int solve_dfs(vector<vector<int>>& matrix, int row, int col) {
        if (dp[row][col] != -1) return dp[row][col];

        // Minimum increasing path length starting from the current cell is 1
        // (the current cell itself).
        int maxLen = 1;

        // Explore all four neighbouring cells
        for (auto& dir : directions) {
            int new_row = row + dir[0];
            int new_col = col + dir[1];

            // Check boundaries and ensure the next cell has a strictly
            // greater value to maintain an increasing path.
            if (new_row >= 0 && new_col >= 0 && new_row < rows && new_col < cols &&
                matrix[new_row][new_col] > matrix[row][col]) {
                // Extend the current path by visiting the valid neighbour.
                // Keep track of the maximum path length among all directions.
                maxLen = max(maxLen, 1 + solve_dfs(matrix, new_row, new_col));
            }
        }

        // Return the longest increasing path starting from this cell.
        return dp[row][col] = maxLen;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        // Get matrix dimensions
        rows = matrix.size();
        cols = matrix[0].size();

        dp.assign(rows, vector<int>(cols, -1));

        int maxi = 0;

        // Every cell can potentially be the starting point of an
        // increasing path, so run DFS from each cell.
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                maxi = max(maxi, solve_dfs(matrix, i, j));
            }
        }

        // Return the longest increasing path found in the matrix.
        return maxi;
    }
};
