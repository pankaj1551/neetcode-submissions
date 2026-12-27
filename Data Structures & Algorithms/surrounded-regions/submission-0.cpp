class Solution {
public:

    void dfs(vector<vector<char>>& board, int row, int col) {
        board[row][col]='T';

        vector<int> delRow={-1, 0, 1, 0};
        vector<int> delCol={0, 1, 0, -1};

        for(int i=0; i<4; i++) {
            int nRow=row+delRow[i];
            int nCol=col+delCol[i];

            if(nRow>=0 && nRow<board.size() && nCol>=0 && nCol<board[0].size() && board[nRow][nCol]=='O'){
                dfs(board, nRow, nCol);
            }
        }
    }

    void solve(vector<vector<char>>& board) {
        int rows=board.size();
        int cols=board[0].size();

        for(int i=0; i<rows; i++) {
            if(board[i][0]=='O')
                dfs(board, i, 0);
            if(board[i][cols-1]=='O')
                dfs(board, i, cols-1);
        }

        for(int i=0; i<cols; i++) {
            if(board[0][i]=='O')
                dfs(board, 0, i);
            if(board[rows-1][i]=='O')
                dfs(board, rows-1, i);
        }

        for(int i=0; i<rows; i++) {
            for(int j=0; j<cols; j++) {
                if(board[i][j]=='T')
                    board[i][j]='O';
                else if(board[i][j]=='O')
                    board[i][j]='X';
            }
        }
    }
};
