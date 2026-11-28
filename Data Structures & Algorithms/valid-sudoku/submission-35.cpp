class Solution {
   public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            unordered_set<char> seen;
            for (int j = 0; j < 9; j++) {
                char ch = board[i][j];
                if (ch == '.') {
                    continue;
                }
                if (seen.count(ch)) {
                    return false;
                }
                seen.insert(ch);
            }
        }

        for (int i = 0; i < 9; i++) {
            unordered_set<char> seen;
            for (int j = 0; j < 9; j++) {
                char ch = board[j][i];
                if (ch == '.') {
                    continue;
                }
                if (seen.count(ch)) {
                    return false;
                }
                seen.insert(ch);
            }
        }

        for (int sq = 0; sq < 9; sq++) {
            unordered_set<char> seen;
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    int row = (sq / 3) * 3 + i;
                    int col = (sq % 3) * 3 + j;

                    char ch = board[row][col];
                    if (ch == '.') {
                        continue;
                    }
                    if (seen.count(ch)) {
                        return false;
                    }
                    seen.insert(ch);
                }
            }
        }

        return true;
    }
};
