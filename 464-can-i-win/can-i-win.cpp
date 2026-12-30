class Solution {
public:
    vector<int>dp;
    int n;
    bool canIWin(int maxChoosableInteger, int desiredTotal) {
        n = maxChoosableInteger;
        if(desiredTotal <= 0) return true;

        int sum = n * (n + 1) / 2;
        if(sum < desiredTotal) return false;

        dp.resize(1 << (n + 1), -1);
        return solve(desiredTotal, 0);
    }
    int solve(int target, int mask){
        if(target <= 0) return false;

        if(dp[mask] != -1) return dp[mask];

        for(int i = 1; i <= n; i++){
            if(mask & (1 << i)) continue;

            if(!solve(target - i, mask | (1 << i))) return dp[mask] = true;
        }
        return dp[mask] = false;
    }
};