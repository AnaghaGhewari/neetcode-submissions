class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<char> row[9];
        unordered_set<char>col[9];
        unordered_set<char>boxes[9];

        for(int i = 0; i < 9; i++){
            for(int j = 0; j<9; j++){
                if(board[i][j] == '.') continue;
                if(row[i].find(board[i][j]) != row[i].end()) return false;
                if(col[j].find(board[i][j]) != col[j].end()) return false;

                int boxIndex = (i/3)*3 + (j/3);

                if(boxes[boxIndex].find(board[i][j]) != boxes[boxIndex].end()) return false;

                row[i].insert(board[i][j]);
                col[j].insert(board[i][j]);
                boxes[boxIndex].insert(board[i][j]);


            }
        }
        return true;
    }
};
