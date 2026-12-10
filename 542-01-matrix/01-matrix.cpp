class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        vector<vector<int>>ans(n, vector<int>(m, INT_MAX));
        queue<tuple<int, int, int>>q;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(mat[i][j] == 0){
                    q.push({i, j, 0});
                }
            }
        }
        while(!q.empty()){
            auto [row, col, dis] = q.front();
            q.pop();
            if(mat[row][col] == 1){
                if(ans[row][col] > dis) ans[row][col] = dis; 
                else continue;
            } 
            if(row > 0 && mat[row - 1][col]) q.push({row - 1, col, dis + 1});
            if(col > 0 && mat[row][col - 1]) q.push({row, col - 1, dis + 1});
            if(row + 1 < n && mat[row + 1][col]) q.push({row + 1, col, dis + 1});
            if(col + 1 < m && mat[row][col + 1]) q.push({row, col + 1, dis + 1});
        }
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++) if(ans[i][j] == INT_MAX) ans[i][j] = 0;
        }
        return ans;
    }
};