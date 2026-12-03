class Solution {
    bool dfs(vector<vector<char>>& board, string& word, int k, int i, int j, vector<vector<bool>>& visited){
        if(k>=word.size()) return true;
        if(i<0 || j<0 || i>=board.size() || j>=board[0].size() || visited[i][j] || board[i][j]!=word[k]) return false;
        visited[i][j]=true;
        bool found= (
            dfs(board, word, k+1, i+1, j, visited) || 
            dfs(board, word, k+1, i-1, j, visited) ||
            dfs(board, word, k+1, i, j+1, visited) ||
            dfs(board, word, k+1, i, j-1, visited)
        );
        visited[i][j]=false;
        return found;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m=board.size();
        int n=board[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(dfs(board, word, 0, i, j, visited)) return true;
            }
        }
        return false;
    }
};
