class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max1 = INT_MIN, max2 = INT_MIN, max3 = INT_MIN;
        int min1 = INT_MAX, min2 = INT_MAX, min3 = INT_MAX;
        for(auto i : nums){
            if(i > max1){
                max3 = max2;
                max2 = max1;
                max1 = i;
            }else if(i > max2){
                max3 = max2;
                max2 = i;
            }else if(i > max3) max3 = i;

            if(i < min1){
                min3 = min2;
                min2 = min1;
                min1 = i;
            }else if(i < min2){
                min3 = min2;
                min2 = i;
            }else if(i < min3) min3 = i;
        }
        long long temp1 = 1LL * max1 * max2 * 1e5;
        long long temp2 = 1LL * min1 * min2 * 1e5;
        long long temp3 = 1LL * min1 * max1 * 1e5;
        if(temp1 < 0) temp1 *= -1;
        if(temp2 < 0) temp2 *= -1;
        if(temp3 < 0) temp3 *= -1;
        return max({temp1, temp2, temp3});
    }
};