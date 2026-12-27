class Solution {
public:

    bool dfs(vector<vector<int>>& adj, vector<bool>& visited, vector<bool>& recSt, int start) {
        visited[start]=true;
        recSt[start]=true;

        for(int i: adj[start]) {
            if(visited[i]==false) {
                if(dfs(adj, visited, recSt, i))
                    return true;
            }
            else if(recSt[i]==true) {
                return true;
            }
        }
        recSt[start]=false;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<bool> visited(numCourses, false);
        vector<bool> recSt(numCourses, false);

        for(int i=0; i<prerequisites.size(); i++) {
            adj[prerequisites[i][0]].push_back(prerequisites[i][1]);
        }

        for(int i=0; i<numCourses; i++) {
            if(visited[i]==false) {
                if(dfs(adj, visited, recSt, i))
                    return false;
            }
        }
        return true;
    }
};
