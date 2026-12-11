class Solution {
   public:
    int rows;
    int cols;
    vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    void DFS(vector<vector<char>>& board, int row, int col, vector<vector<bool>>& visited) {
        if (row < 0 || row == rows || col < 0 || col == cols || visited[row][col] ||
            board[row][col] == 'X') {
            return;
        }

        visited[row][col] = true;
        if (board[row][col] == 'O') board[row][col] = '+';

        for (auto& dir : directions) {
            int row_ = row + dir[0];
            int col_ = col + dir[1];

            DFS(board, row_, col_, visited);
        }
    }

    void solve(vector<vector<char>>& board) {
        rows = board.size();
        cols = board[0].size();
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        // first and last column
        for (int row = 0; row < rows; row++) {
            DFS(board, row, 0, visited);
            DFS(board, row, cols - 1, visited);
        }

        // first and last row
        for (int col = 0; col < cols; col++) {
            DFS(board, 0, col, visited);
            DFS(board, rows - 1, col, visited);
        }

        for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {
                if (board[row][col] == 'O') board[row][col] = 'X';
                if (board[row][col] == '+') board[row][col] = 'O';
            }
        }

        // for (const auto& row : board) {
        //     for (char val : row) {
        //         std::cout << val << ' ';
        //     }
        //     std::cout << '\n';  // Newline after each row
        // }
    }
};
