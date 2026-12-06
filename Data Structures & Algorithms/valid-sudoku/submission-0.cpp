class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<int> us;
        // check lines
        for(int i = 0; i < 9; i++) {
            us.clear();
            for(int j = 0; j < 9; j++) {
                if(board[i][j] != '.' && us.count(board[i][j])) return false;
                us.insert(board[i][j]);
            }
        }

        // check columns
        for(int i = 0; i < 9; i++) {
            us.clear();
            for(int j = 0; j < 9; j++) {
                if(board[j][i] != '.' && us.count(board[j][i])) return false;
                us.insert(board[j][i]);
            }
        }

        // check 3 by 3
        for(int i = 0; i < 9; i+=3) {
            for(int j = 0; j < 9; j+=3) {
                us.clear();
                for(int k = 0; k < 9; k++) {
                    if(board[i + k / 3][j + k % 3] != '.' && us.count(board[i + k / 3][j + k % 3])) return false;
                    us.insert(board[i + k / 3][j + k % 3]);
                }
            }
        }

        return true;
    }
};
