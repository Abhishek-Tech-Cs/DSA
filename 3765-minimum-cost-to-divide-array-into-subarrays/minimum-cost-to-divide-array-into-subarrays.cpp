class Solution {
public:
    vector<long long>memo;
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        memo.resize(n + 1, -1);
        vector<int>numSum(n);        
        vector<int>costSum(n);
        numSum[0] = nums[0];
        costSum[0] = cost[0];
        for(int i = 1; i < n; i++){
            numSum[i] = numSum[i - 1] + nums[i];
            costSum[i] = costSum[i - 1] + cost[i];
        }
        return solve(numSum, costSum, k, 0);
    }
    long long solve(vector<int>& numSum, vector<int>& costSum, int &k, int l){
        if(l >= numSum.size()) return 0;

        if(memo[l] != -1) return memo[l];

        long long best = LLONG_MAX;
        for(int r = l; r < numSum.size(); r++){
            long long right = costSum[r];
            long long left = (l == 0 ? 0 : costSum[l - 1]);
            long long cost = 1LL * ((right - left) * numSum[r])+ (k * (costSum[costSum.size() - 1] - left));
            best = min(best, cost + solve(numSum, costSum, k, r + 1));
        }

        return memo[l] = best;
    }
};  