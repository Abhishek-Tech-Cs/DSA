class Solution {
public:
    vector<int>dp;
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int size = (1 << n);
        dp.resize(size, -1);
        vector<vector<int>>adj(n);
        vector<int>indegree(n, 0);
        for(auto i : edges){
            indegree[i[1]]++;
            adj[i[0]].push_back(i[1]);
        }

        return solve(n, 0, adj, score, indegree);
    }
    int solve(int &n, int mask, vector<vector<int>>& adj, vector<int>& score, vector<int>& indegree){
        if(mask == (1 << n) - 1) return 0;

        if(dp[mask] != -1) return dp[mask];

        int maxVal = 0;
        for(int i = 0; i < n; i++){
            if(mask & (1 << i)) continue;
            if(indegree[i] != 0) continue;

            int cnt = 1;
            int temp = mask;
            while(temp != 0){
                if(temp & 1) cnt++;
                temp >>= 1;
            }

            for(auto node : adj[i]) indegree[node]--;

            maxVal = max(maxVal, score[i] * cnt + solve(n, mask | (1 << i), adj, score, indegree));

            for(auto node : adj[i]) indegree[node]++;
        }
        return dp[mask] = maxVal;
    }
};