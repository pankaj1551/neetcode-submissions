class Solution {
public:
    bool dfs(vector<vector<char>>& board, string& word,
             vector<vector<bool>>& visited, int index, int row, int col) {
        int m=board.size();
        int n=board[0].size();

        if(board[row][col]!=word[index])
            return false;
        
        if(index==word.size()-1)
            return true;

        visited[row][col] = true;

        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int nRow = row + delRow[i];
            int nCol = col + delCol[i];

            if(nRow>=0 && nRow<m && nCol>=0 && nCol<n && visited[nRow][nCol]==false && board[nRow][nCol]==word[index+1]) {
                if(dfs(board, word, visited, index+1, nRow, nCol))
                    return true;
            }
        }
        visited[row][col] = false;
        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == word[0]) {
                    if (dfs(board, word, visited, 0, i, j))
                        return true;
                }
            }
        }
        return false;
    }
};