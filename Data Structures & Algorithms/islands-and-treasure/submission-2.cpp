class Solution {
public:
    long long INF=2147483647;
    void bfs(vector<vector<int>>& grid, queue<pair<pair<int, int>, int>>& q) {
        while(!q.empty()) {
            int row=q.front().first.first;
            int col=q.front().first.second;
            int steps=q.front().second;
            q.pop();

            vector<int> delRow={-1, 0, 1, 0};
            vector<int> delCol={0, 1, 0, -1};

            for(int i=0; i<4; i++) {
                int nRow=row+delRow[i];
                int nCol=col+delCol[i];

                if(nRow>=0 && nRow<grid.size() && nCol>=0 && nCol<grid[0].size() && grid[nRow][nCol]==INF) {
                    grid[nRow][nCol]=steps+1;
                    q.push({{nRow, nCol}, steps+1});
                }
            }
        }
    }

    void islandsAndTreasure(vector<vector<int>>& grid) {
        int rows=grid.size();
        int cols=grid[0].size();
        queue<pair<pair<int, int>, int>>q;

        for(int i=0; i<rows; i++) {
            for(int j=0; j<cols; j++) {
                if(grid[i][j]==0) {
                    q.push({{i, j}, 0});
                }
            }
        }
        bfs(grid, q);
    }
};
