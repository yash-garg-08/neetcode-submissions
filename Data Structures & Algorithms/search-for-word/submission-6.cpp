class Solution {
   public:
    int row;
    int col;

    bool find(int i, int j, int search, vector<vector<char>>& board, string word) {
        if (search == word.length()) {
            return true;
        }
        if (i >= row || i < 0 || j >= col || j < 0 || board[i][j] != word[search] ||
            board[i][j] == '#') {
            return false;
        }

        char temp = board[i][j];
        board[i][j] = '#';

        if (find(i + 1, j, search + 1, board, word)) {
            return true;
        }
        if (find(i - 1, j, search + 1, board, word)) {
            return true;
        }
        if (find(i, j + 1, search + 1, board, word)) {
            return true;
        }
        if (find(i, j - 1, search + 1, board, word)) {
            return true;
        }
        board[i][j] = temp;
        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        row = board.size();
        col = board[0].size();

        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                if (board[i][j] == word[0] && find(i, j, 0, board, word)) {
                    return true;
                }
            }
        }

        return false;
    }
};
