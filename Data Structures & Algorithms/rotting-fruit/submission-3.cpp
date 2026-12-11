class Solution {
   public:
    int rows;
    int cols;

    void makeRott(int row, int col, queue<pair<int, int>>& q, vector<vector<bool>>& visited,
                  vector<vector<int>>& grid) {
        if (row < 0 || row == rows || col < 0 || col == cols || visited[row][col] ||
            grid[row][col] == 0) {
            return;
        }
        q.push({row, col});
        visited[row][col] = true;
        return;
    }

    int orangesRotting(vector<vector<int>>& grid) {
        rows = grid.size();
        cols = grid[0].size();

        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        queue<pair<int, int>> q;

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                // inserting the indexes of the rotten fruits in the queue
                if (grid[i][j] == 2) {
                    visited[i][j] = true;
                    q.push({i, j});
                }
            }
        }
        int time = 0;
        while (!q.empty()) {
            int n = q.size();

            for (int i = 0; i < n; i++) {
                int row = q.front().first;
                int col = q.front().second;

                q.pop();

                grid[row][col] = 2;

                makeRott(row + 1, col, q, visited, grid);
                makeRott(row - 1, col, q, visited, grid);
                makeRott(row, col + 1, q, visited, grid);
                makeRott(row, col - 1, q, visited, grid);
            }

            time++;
        }
        int countFresh = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (grid[i][j] == 1) return -1;
            }
        }
        if(time == 0){
            return time;
        }
        return time-1;
    }
};
