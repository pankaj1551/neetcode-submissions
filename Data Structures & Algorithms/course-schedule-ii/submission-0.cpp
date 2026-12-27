class Solution {
public:

    bool dfsRec(vector<vector<int>>& adj, vector<bool>& visited, vector<bool>& recSt, int s, vector<int>& ans) {
        visited[s]=true;
        recSt[s]=true;

        for(int i: adj[s]) {
            if(visited[i]==false && dfsRec(adj, visited, recSt, i, ans)) {
                return true;
            }
            else if (recSt[i]==true) {
                return true;
            }
        }
        ans.push_back(s);
        recSt[s]=false;
        return false;
    }

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<bool> visited(numCourses, false);
        vector<bool>recSt(numCourses, false);
        vector<int> ans;

        for(int i=0; i<prerequisites.size(); i++) {
            adj[prerequisites[i][0]].push_back(prerequisites[i][1]);
        }

        for(int i=0; i<numCourses; i++) {
            if(visited[i]==false) {
                if(dfsRec(adj, visited, recSt, i, ans))
                    return {};
            }
        }
        return ans;
    }
};
