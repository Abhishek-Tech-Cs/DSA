class Solution {
public:
    int n;
    long long subArrayRanges(vector<int>& nums) {
        n = nums.size();
        return sumSubArrMax(nums) - sumSubArrMin(nums);
    }
    long long sumSubArrMin(vector<int>& nums){
        vector<int>left(n, -1);
        vector<int>right(n, n);
        stack<int>s;
        for(int i = 0; i < n; i++){
            while(!s.empty() && nums[s.top()] > nums[i]) s.pop();
            if(!s.empty()) left[i] = s.top();
            s.push(i); 
        }
        s = {};
        for(int i = n - 1; i >= 0; i--){
            while(!s.empty() && nums[s.top()] >= nums[i]) s.pop();
            if(!s.empty()) right[i] = s.top();
            s.push(i);
        }
        long long sum = 0;
        for(int i = 0; i < n; i++){
            int lf = i - left[i];
            int rt = right[i] - i;
            sum = sum + 1LL * lf * rt * nums[i];
        }
        return sum;
    }
    long long sumSubArrMax(vector<int>& nums){
        vector<int>left(n, -1);
        vector<int>right(n, n);
        stack<int>s;
        for(int i = 0; i < n; i++){
            while(!s.empty() && nums[s.top()] < nums[i]) s.pop();
            if(!s.empty()) left[i] = s.top();
            s.push(i); 
        }
        s = {};
        for(int i = n - 1; i >= 0; i--){
            while(!s.empty() && nums[s.top()] <= nums[i]) s.pop();
            if(!s.empty()) right[i] = s.top();
            s.push(i);
        }
        long long sum = 0;
        for(int i = 0; i < n; i++){
            int lf = i - left[i];
            int rt = right[i] - i;
            sum += 1LL * lf * rt * nums[i];
        }
        return sum;
    }
};