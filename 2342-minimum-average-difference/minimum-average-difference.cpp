class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long stSum = 0;
        long long endSum = accumulate(begin(nums), end(nums), 0LL);
        int idx = -1, diff = INT_MAX;
        for(int i = 0; i < n; i++){
            endSum -= nums[i];
            stSum += nums[i];
            int temp = stSum/(i+1);
            if(i < n - 1) temp = abs(temp - endSum/(n-i-1));
            if(temp < diff){
                idx = i;
                diff = temp;
            }
        }
        return idx;
    }
};