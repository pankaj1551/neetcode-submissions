class Solution {
public:

    bool dfs(vector<vector<int>>& adj, vector<bool>& visited, int start, int parent) {
        visited[start]=true;

        for(int u: adj[start]) {
            if(visited[u]==false) {
                if(dfs(adj, visited, u, start)==true)
                    return true;
            }
            else if(u!=parent)
                return true;
        }
        return false;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size()!=n-1)
            return false;
        vector<bool> visited(n, false);
        vector<vector<int>> adj(n);

        for(int i=0; i<edges.size(); i++) {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }

        if(dfs(adj, visited, 0, -1)) {
            return false;
        }
        
        for(int i=0; i<n; i++) {
            if(visited[i]==false) {
                return false;
            }
        }
        return true;
    }
};
