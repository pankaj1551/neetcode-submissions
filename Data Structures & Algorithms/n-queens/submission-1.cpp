class Solution {
public:
    bool isSafe(int row, int col, int n, unordered_set<int>& columns,
                unordered_set<int>& diagonal1, unordered_set<int>& diagonal2) {
        return columns.find(col) == columns.end() &&
               diagonal1.find(row - col) == diagonal1.end() &&
               diagonal2.find(row + col) == diagonal2.end();
    }

    void fun(int row, int n, vector<string>& vec, vector<vector<string>>& ans,
             unordered_set<int>& columns, unordered_set<int>& diagonal1,
             unordered_set<int>& diagonal2) {
        if (row == n) {
            ans.push_back(vec);
            return;
        }

        for (int col = 0; col < n; col++) {
            if (isSafe(row, col, n, columns, diagonal1, diagonal2)) {
                vec[row][col]='Q';

                columns.insert(col);
                diagonal1.insert(row - col);
                diagonal2.insert(row + col);

                fun(row+1, n, vec, ans, columns, diagonal1, diagonal2);

                columns.erase(col);
                diagonal1.erase(row - col);
                diagonal2.erase(row + col);

                vec[row][col]='.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<string> vec(n);
        vector<vector<string>> ans;
        string str(n, '.');

        for(int i=0; i<n; i++) {
            vec[i]=str;
        }

        unordered_set<int> columns;
        unordered_set<int> diagonal1;
        unordered_set<int> diagonal2;

        fun(0, n, vec, ans, columns, diagonal1, diagonal2);
        return ans;
    }
};