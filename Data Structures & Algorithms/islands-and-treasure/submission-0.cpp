class Solution {
   public:
    int rows;
    int cols;
    void addRooms(int row, int col, queue<pair<int, int>>& q, vector<vector<bool>>& visited,
                  vector<vector<int>>& grid) {
        if (row < 0 || row == rows || col < 0 || col == cols || visited[row][col] ||
            grid[row][col] == -1) {
            return;
        }
        visited[row][col] = true;
        q.push({row, col});
        return;
    }

    void islandsAndTreasure(vector<vector<int>>& grid) {
        rows = grid.size();
        cols = grid[0].size();

        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        queue<pair<int, int>> q;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                    visited[i][j] = true;
                }
            }
        }

        int dist = 0;

        while (!q.empty()) {
            int n = q.size();
            for (int i = 0; i < n; i++) {

                int row = q.front().first;
                int col = q.front().second;

                q.pop();

                grid[row][col] = dist;

                addRooms(row + 1, col, q, visited, grid);
                addRooms(row - 1, col, q, visited, grid);
                addRooms(row, col + 1, q, visited, grid);
                addRooms(row, col - 1, q, visited, grid);
            }
            dist++;
        }
    }
};
