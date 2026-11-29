class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int,int>m;
        for(auto i : nums) m[i]++;

        for(auto i : nums){
            int temp = i;
            int rev = 0;
            while(temp != 0){
                rev = rev * 10 + temp % 10;
                temp /= 10;
            }
            if(m.find(rev) == m.end()) return i; 
        }
        return -1;
    }
};