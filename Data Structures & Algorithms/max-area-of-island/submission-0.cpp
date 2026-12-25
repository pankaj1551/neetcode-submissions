class Solution {
public:

    int dfs(vector<vector<int>>& grid, vector<vector<bool>>& visited, int row, int col) {
        if(row<0 || col<0 || row>=grid.size() || col>=grid[0].size() || visited[row][col]==true || grid[row][col]==0)
            return 0;
        visited[row][col]=true;

        return 1 + dfs(grid, visited, row-1, col) + 
                    dfs(grid, visited, row+1, col) +
                    dfs(grid, visited, row, col-1) +
                    dfs(grid, visited, row, col+1);
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int area=0;
        int rows=grid.size();
        int cols=grid[0].size();
        vector<vector<bool>> visited(rows, vector<bool>(cols, false));

        for(int i=0; i<rows; i++) {
            for(int j=0; j<cols; j++) {
                if(grid[i][j]==1 && visited[i][j]==false) {
                    int count=dfs(grid, visited, i, j);
                    area=max(area, count);
                }
            }
        }
        return area;
    }
};