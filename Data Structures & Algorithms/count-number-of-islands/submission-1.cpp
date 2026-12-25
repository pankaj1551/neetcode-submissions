class Solution {
public:

    void dfs(vector<vector<char>>& grid, vector<vector<bool>>& visited, int row, int col) {
        if(row < 0 || col < 0 || row >= grid.size() || col >= grid[0].size() || grid[row][col] == '0' || visited[row][col]==true) {
            return;
        }
        visited[row][col]=true;

        dfs(grid, visited, row-1, col);
        dfs(grid, visited, row+1, col);
        dfs(grid, visited, row, col-1);
        dfs(grid, visited, row, col+1);
    }

    int numIslands(vector<vector<char>>& grid) {
        if(grid.empty()) {
            return 0;
        }
        int rows=grid.size();
        int cols=grid[0].size();
        vector<vector<bool>> visited(rows, vector<bool>(cols,false));
        int count=0;

        for(int i=0; i<rows; i++) {
            for(int j=0; j<cols; j++) {
                if(grid[i][j]=='1' && !visited[i][j]) {
                    dfs(grid, visited, i, j);
                    count++;
                }
            }
        }
        return count;
    }
};