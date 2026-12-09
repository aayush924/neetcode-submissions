class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        vector<unordered_set<char>> cols(9);
        vector<unordered_set<char>> sqrs(9);

        for(int i=0;i<9;i++){
            unordered_set<char> row(9);
            for(int j=0;j<9;j++){
                if(board[i][j]=='.') continue;
                if(row.count(board[i][j])) return false;
                row.insert(board[i][j]);
                if(cols[j].count(board[i][j])) return false;
                cols[j].insert(board[i][j]);
                if(sqrs[(i/3)*3+(j/3)].count(board[i][j])) return false;
                sqrs[(i/3)*3+(j/3)].insert(board[i][j]);
            }
        }
        return true;
    }
};
