class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>>adj(n);
        for(int i = 0; i < edges.size(); i++){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }

        vector<int>vis(n, false);
        dfs(source, adj, vis);
        return vis[source] && vis[destination];
    }
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis){
        vis[node] = true;
        for(auto i : adj[node]){
            if(!vis[i]) dfs(i, adj, vis);
        }
    }
};