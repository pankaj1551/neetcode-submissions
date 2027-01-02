class Solution {
public:

    void dfs(vector<vector<int>>& adj, vector<bool>& visited, int start) {
        visited[start]=true;

        for(int u: adj[start]) {
            if(visited[u]==false)
                dfs(adj, visited, u);
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<bool> visited(n, false);

        for(int i=0; i<edges.size(); i++) {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }

        int ans=0;
        for(int i=0; i<n; i++) {
            if(visited[i]==false) {
                ans++;
                dfs(adj, visited, i);
            }
        }
        return ans;
    }
};
