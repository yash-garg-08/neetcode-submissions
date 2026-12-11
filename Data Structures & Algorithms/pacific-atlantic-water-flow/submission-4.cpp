class Solution {
   public:
    int rows;
    int cols;

    vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, -1}, {0, 1}};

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

    void DFS(vector<vector<int>>& heights, int row, int col, int prevCellVal,
             vector<vector<bool>>& visited) {
        if (row < 0 || row == rows || col < 0 || col == cols || visited[row][col] ||
            heights[row][col] < prevCellVal) {
            return;
        }

        visited[row][col] = true;

        for (auto& dir : directions) {
            int row_ = row + dir[0];
            int col_ = col + dir[1];

            DFS(heights, row_, col_, heights[row][col], visited);
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        rows = heights.size();
        cols = heights[0].size();
        vector<vector<int>> ans;
        //===============DFS Brute force========================//
        // for (int i = 0; i < rows; i++) {
        //     for (int j = 0; j < cols; j++) {
        //         vector<vector<bool>> visited1(rows, vector<bool>(cols, false));
        //         vector<vector<bool>> visited2(rows, vector<bool>(cols, false));
        //         if (checkPacific(i, j, heights, visited1) && checkAtla(i, j, heights, visited2))
        //         {
        //             ans.push_back({i, j});
        //         }
        //     }
        // }
        // return ans;

        //===============DFS Better approach========================//
        vector<vector<bool>> visitedPacific(rows, vector<bool>(cols, false));
        vector<vector<bool>> visitedAtlantic(rows, vector<bool>(cols, false));

        // first row and last row
        for (int j = 0; j < cols; j++) {
            DFS(heights, 0, j, INT_MIN, visitedPacific);          // top row
            DFS(heights, rows - 1, j, INT_MIN, visitedAtlantic);  // bottom row
        }

        // first column and last column
        for (int i = 0; i < rows; i++) {
            DFS(heights, i, 0, INT_MIN, visitedPacific);          // first column
            DFS(heights, i, cols - 1, INT_MIN, visitedAtlantic);  // last column
        }

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (visitedPacific[i][j] && visitedAtlantic[i][j]) {
                    ans.push_back({i, j});
                }
            }
        }
        return ans;
    }
};
