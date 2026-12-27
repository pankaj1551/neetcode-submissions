class Solution {
   public:
    void dfs(vector<vector<int>>& heights, vector<vector<bool>>& ocean, int row, int col) {
        ocean[row][col]=true;

        vector<int> delRow = {-1, 0, 1, 0};
        vector<int> delCol = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int nRow = row + delRow[i];
            int nCol = col + delCol[i];

            if (nRow >= 0 && nRow < heights.size() && nCol >= 0 && nCol < heights[0].size() && heights[nRow][nCol]>=heights[row][col] && ocean[nRow][nCol]==false) {
                dfs(heights, ocean, nRow, nCol);
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = heights.size();
        int cols = heights[0].size();
        vector<vector<bool>> pacific(rows, vector<bool>(cols, false));
        vector<vector<bool>> atlantic(rows, vector<bool>(cols, false));

        // Pacific: Top and Left
        for(int i = 0; i < rows; i++)
            dfs(heights, pacific, i, 0);

        for(int j = 0; j < cols; j++)
            dfs(heights, pacific, 0, j);

        // Atlantic: Bottom and Right
        for(int i = 0; i < rows; i++)
            dfs(heights, atlantic, i, cols-1);

        for(int j = 0; j < cols; j++)
            dfs(heights, atlantic, rows-1, j);

        vector<vector<int>> ans;
        for(int i=0; i<rows; i++) {
            for(int j=0; j<cols; j++) {
                if(pacific[i][j] && atlantic[i][j])
                    ans.push_back({i, j});
            }
        }
        return ans;
    }
};
