class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<vector<int>>adj(n);
        for(int i = 0; i < n; i++){
            for(int j = 0; j < n; j++){
                if(isConnected[i][j] == 1) adj[i].push_back(j);
            }
        }

        vector<int>visited(n, false);
        int prov = 0;
        for(int i = 0; i < n; i++){
            if(!visited[i]){
                prov++;
                dfs(i, visited, adj);
            }
        }
        return prov;
    }
    void dfs(int node, vector<int>& visited, vector<vector<int>>& adj){
        visited[node] = true;
        for(auto i : adj[node]){
            if(!visited[i]){
                dfs(i, visited, adj);
            }
        }
    }
};