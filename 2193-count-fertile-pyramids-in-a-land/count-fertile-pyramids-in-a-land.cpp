class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int simple = solve(grid);
        reverse(grid.begin(), grid.end());
        int inverted = solve(grid);
        return simple + inverted;
    }
    int solve(vector<vector<int>> grid){
        int n = grid.size();
        int m = grid[0].size();
        for(int i = 1; i < n; i++){
            for(int j = 1; j < m - 1; j++){
                if(grid[i][j] == 1 && grid[i - 1][j - 1] > 0 && grid[i - 1][j + 1] > 0 && grid[i - 1][j] > 0){
                    grid[i][j] = min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                }
            }
        }
        int pyra = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(grid[i][j] > 0) pyra += grid[i][j] - 1;
            }
        }
        return pyra;
    }
};