class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        for(int i = 0; i < land.size(); i++){
            for(int j = 0; j < land[0].size(); j++){
                if(land[i][j] == 0) continue;
                vector<int>temp;
                temp.push_back(i);
                temp.push_back(j);
                int finalI = i;
                int finalJ = j;
                dfs(land, i, j, finalI, finalJ);
                temp.push_back(finalI);
                temp.push_back(finalJ);
                ans.push_back(temp);
            }
        }

        return ans;
    }
    void dfs(vector<vector<int>>& land, int i, int j, int& finalI, int& finalJ){
        if(i >= land.size() || j >= land[0].size() || land[i][j] == 0) return;

        land[i][j] = 0;
        finalI = max(finalI, i);
        finalJ = max(finalJ, j);
        dfs(land, i + 1, j, finalI, finalJ);
        dfs(land, i, j + 1, finalI, finalJ);
    }
};