class Solution {
public:
    vector<int>dp;
    int integerBreak(int n) {
        dp.resize(n + 1, -1);
        return solve(n);
    }
    int solve(int n){
        if(n == 1) return 1;

        if(dp[n] != -1) return dp[n];

        int maxMul = 0;
        for(int i = 1; i < n; i++){
            int temp = i * solve(n - i);
            maxMul = max(maxMul, max(i * (n - i), temp));
        }
        
        return dp[n] = maxMul;
    }
};