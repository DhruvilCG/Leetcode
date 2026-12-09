class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<int> test(10 , 0);
        for (int i = 0 ; i < 3 ; i++) {
            for (int j = 0 ; j < 3 ; j++) {
                for (int k = 0 ; k < 3 ; k++) {
                    for (int l = 0 ; l < 3 ; l++) {
                        if (board[3*i+k][3*j+l] != '.' && test[board[3*i+k][3*j+l] - '0'] == 1) {
                            return false;
                        }
                        if (board[3*i+k][3*j+l] != '.') {
                            test[board[3*i+k][3*j+l] - '0'] = 1;
                        }
                    }
                }
                fill(test.begin() , test.end() , 0);
            }
        }

        fill(test.begin() , test.end() , 0);
        for (int i = 0 ; i < 9 ; i++) {
            for (int j = 0 ; j < 9 ; j++) {
                if (board[i][j] != '.' && test[board[i][j] - '0'] == 1) {
                    return false;
                }
                if (board[i][j] != '.') {
                    test[board[i][j] - '0'] = 1;
                }
            }
            fill(test.begin() , test.end() , 0);
        }

        fill(test.begin() , test.end() , 0);
        for (int i = 0 ; i < 9 ; i++) {
            for (int j = 0 ; j < 9 ; j++) {
                if (board[j][i] != '.' && test[board[j][i] - '0'] == 1) {
                    return false;
                }
                if (board[j][i] != '.') {
                    test[board[j][i] - '0'] = 1;
                }
            }
            fill(test.begin() , test.end() , 0);
        }

        return true;
    }
};