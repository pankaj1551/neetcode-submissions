class DSU {
  public:
    int V;
    vector<int> parent, rank;

    DSU (int v) {
        V=v;
        parent.resize(V + 1);
        rank.resize(V + 1, 0);

        for(int i=1; i<=V; i++) {
            parent[i]=i;
        }
    }

    int find(int x) {
        return (parent[x]==x) ? x: parent[x]=find(parent[x]);
    }

    void unionSet(int x, int y) {
        int x_rep=find(x);
        int y_rep=find(y);

        if(rank[x_rep]<rank[y_rep])
            parent[x_rep]=y_rep;
        else if(rank[y_rep]<rank[x_rep])
            parent[y_rep]=x_rep;
        else {
            parent[y_rep]=x_rep;
            rank[x_rep]++;
        }
    }
};

class Solution {
public:

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int V=edges.size();
        DSU obj(V);

        for(int i=0; i<edges.size(); i++) {
            if(obj.find(edges[i][0])!=obj.find(edges[i][1])) {
                obj.unionSet(edges[i][0], edges[i][1]);
            }
            else
                return edges[i];
        }
        return {-1, -1};
    }
};
