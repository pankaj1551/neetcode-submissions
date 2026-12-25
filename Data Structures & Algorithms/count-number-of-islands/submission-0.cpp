class Solution {
public:

    void dfs(vector<vector<char>>& grid, vector<vector<bool>>& visited, int row, int col) {
        int m=grid.size();
        int n=grid[0].size();
        visited[row][col]=true;

        vector<int> delRow={-1, 0, 1, 0};
        vector<int> delCol={0, 1, 0, -1};

        for(int i=0; i<4; i++) {
            int nRow=row+delRow[i];
            int nCol=col+delCol[i];

            if(nRow>=0 && nRow<m && nCol>=0 && nCol<n && grid[nRow][nCol]=='1' && visited[nRow][nCol]==false) {
                dfs(grid, visited, nRow, nCol);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n,false));
        int count=0;

        for(int i=0; i<m; i++) {
            for(int j=0; j<n; j++) {
                if(grid[i][j]=='1' && !visited[i][j]) {
                    dfs(grid, visited, i, j);
                    count++;
                }
            }
        }
        return count;
    }
};