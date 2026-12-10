class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int>m;
        for(int i = 0; i < nums.size(); i++){
            m[nums[i]] = i;
        }

        for(auto i : operations){
            int op1 = i[0];
            int op2 = i[1];
            int idx = m[op1];
            nums[idx] = op2;
            m.erase(op1);
            m[nums[idx]] = idx;
        }

        return nums;
    }
};