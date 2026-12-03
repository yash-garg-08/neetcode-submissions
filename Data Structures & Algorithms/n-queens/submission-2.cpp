class Solution {
   public:
    vector<vector<string>> result;
    int N;

    bool isValid(int row, int col, unordered_set<int>& upward,
                 unordered_set<int>& upwardLeft, unordered_set<int>& upwardRight) {
        if (upward.find(col) != upward.end()) return false;
        if (upwardLeft.find(row - col) != upwardLeft.end()) return false;
        if (upwardRight.find(row + col) != upwardRight.end()) return false;
        return true;
    }

    void solve(vector<string>& board, int row, unordered_set<int>& upward,
               unordered_set<int>& upwardLeft, unordered_set<int>& upwardRight) {
        if (row == N) {
            result.push_back(board);
            return;
        }

        for (int col = 0; col < N; col++) {
            if (isValid(row, col, upward, upwardLeft, upwardRight)) {
                board[row][col] = 'Q';

                upward.insert(col);
                upwardLeft.insert(row - col);
                upwardRight.insert(row + col);

                solve(board, row + 1, upward, upwardLeft, upwardRight);

                board[row][col] = '.';

                upward.erase(col);
                upwardLeft.erase(row - col);
                upwardRight.erase(row + col);
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        N = n;

        result.clear();

        vector<string> board(n, string(n, '.'));

        unordered_set<int> upward;
        unordered_set<int> upwardLeft;
        unordered_set<int> upwardRight;

        solve(board, 0, upward, upwardLeft, upwardRight);

        return result;
    }
};
