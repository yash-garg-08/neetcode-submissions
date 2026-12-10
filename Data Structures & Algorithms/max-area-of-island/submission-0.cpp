class Solution {
   public:
    int rows;
    int cols;
    void solve(vector<vector<int>>& grid, int i, int j, int& currIslandSize) {
        if (i >= rows || j >= cols) return;

        if (grid[i][j] == 1) {
            grid[i][j] = 0;
        }
        // going below
        if (i + 1 < rows && grid[i + 1][j] == 1) {
            currIslandSize++;
            solve(grid, i + 1, j, currIslandSize);
        }
        // going up
        if (i - 1 >= 0 && grid[i - 1][j] == 1) {
            currIslandSize++;
            solve(grid, i - 1, j, currIslandSize);
        }
        // going right
        if (j + 1 < cols && grid[i][j + 1] == 1) {
            currIslandSize++;
            solve(grid, i, j + 1, currIslandSize);
        }
        // going left
        if (j - 1 >= 0 && grid[i][j - 1] == 1) {
            currIslandSize++;
            solve(grid, i, j - 1, currIslandSize);
        }
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        rows = grid.size();
        cols = grid[0].size();
        int maxi = 0;
        int currIslandSize = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 1) {
                    currIslandSize = 1;
                    solve(grid, i, j, currIslandSize);
                    maxi = max(currIslandSize, maxi);
                }
            }
        }

        return maxi;
    }
};
