class Solution {
   public:
    int rows;
    int cols;

    bool checkPacific(int row, int col, vector<vector<int>>& heights,
                      vector<vector<bool>>& visited) {
        if (row == 0 || col == 0) {
            return true;
        }

        if (row < 0 || row > rows || col < 0 || col > cols) {
            return false;
        }

        if (visited[row][col]) return false;

        visited[row][col] = true;

        // going up
        bool up = false;
        if (row - 1 >= 0 && heights[row - 1][col] <= heights[row][col]) {
            up = checkPacific(row - 1, col, heights, visited);
        }
        // going down
        bool down = false;
        if (row + 1 < rows && heights[row + 1][col] <= heights[row][col]) {
            down = checkPacific(row + 1, col, heights, visited);
        }
        // going left
        bool left = false;
        if (col - 1 >= 0 && heights[row][col - 1] <= heights[row][col]) {
            left = checkPacific(row, col - 1, heights, visited);
        }
        // going right
        bool right = false;
        if (col + 1 < cols && heights[row][col + 1] <= heights[row][col]) {
            right = checkPacific(row, col + 1, heights, visited);
        }

        return up || down || left || right;
    }

    bool checkAtla(int row, int col, vector<vector<int>>& heights, vector<vector<bool>>& visited) {
        if (row == rows - 1 || col == cols - 1) {
            return true;
        }

        if (row < 0 || row > rows || col < 0 || col > cols) {
            return false;
        }

        if (visited[row][col]) return false;

        visited[row][col] = true;

        // going up
        bool up = false;
        if (row - 1 >= 0 && heights[row - 1][col] <= heights[row][col]) {
            up = checkAtla(row - 1, col, heights, visited);
        }
        // going down
        bool down = false;
        if (row + 1 < rows && heights[row + 1][col] <= heights[row][col]) {
            down = checkAtla(row + 1, col, heights, visited);
        }
        // going left
        bool left = false;
        if (col - 1 >= 0 && heights[row][col - 1] <= heights[row][col]) {
            left = checkAtla(row, col - 1, heights, visited);
        }
        // going right
        bool right = false;
        if (col + 1 < cols && heights[row][col + 1] <= heights[row][col]) {
            right = checkAtla(row, col + 1, heights, visited);
        }

        return up || down || left || right;
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        rows = heights.size();
        cols = heights[0].size();
        vector<vector<int>> ans;
        //===============Brute force========================//
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                vector<vector<bool>> visited1(rows, vector<bool>(cols, false));
                vector<vector<bool>> visited2(rows, vector<bool>(cols, false));
                if (checkPacific(i, j, heights, visited1) && checkAtla(i, j, heights, visited2)) {
                    ans.push_back({i, j});
                }
            }
        }

        return ans;
    }
};
