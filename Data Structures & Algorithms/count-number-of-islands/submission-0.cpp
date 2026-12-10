class Solution {
   public:
    int rows;
    int cols;
    void solve(vector<vector<char>>& grid, int i, int j) {
        if (i >= rows || j >= cols) return;

        if (grid[i][j] == '1') {
            grid[i][j] = '0';
        }
        // going below
        if (i + 1 < rows && grid[i + 1][j] == '1') {
            solve(grid, i + 1, j);
        }
        // going up
        if (i - 1 >= 0 && grid[i - 1][j] == '1') {
            solve(grid, i - 1, j);
        }
        // going right
        if (j + 1 < cols && grid[i][j + 1] == '1') {
            solve(grid, i, j + 1);
        }
        // going left
        if (j - 1 >= 0 && grid[i][j - 1] == '1') {
            solve(grid, i, j - 1);
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        rows = grid.size();
        cols = grid[0].size();
        int count = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == '1') {
                    solve(grid, i, j);
                    count++;
                }
            }
        }
        return count;
    }
};
