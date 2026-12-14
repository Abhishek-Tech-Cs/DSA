class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        vector<int>ans(n, -1);
        ans[0] = 0;

        vector<vector<pair<int,int>>>adj(n);
        for(auto i:redEdges){
            adj[i[0]].push_back({i[1], 0});
        }
        for(auto i:blueEdges){
            adj[i[0]].push_back({i[1], 1});
        }

        queue<tuple<int, int, int>>q;
        q.push({0, 0, 0});
        q.push({0, 1, 0});

        vector<vector<bool>>visited(n, vector<bool>(2, false));
        visited[0][0] = true;
        visited[0][1] = true;

        while(!q.empty()){
            auto [node, color, dis] = q.front();
            q.pop();
            for(auto i : adj[node]){
                auto [n, c] = i;
                if(!visited[n][c] && c != color){
                    visited[n][c] = true;
                    if(ans[n] == -1 || ans[n] > dis + 1){
                        ans[n] = dis + 1;
                    }
                    q.push({n, c, dis + 1});  
                }
            }
        }
        return ans;
    }
};