class Solution {
public:
    int mod = 1e9 + 7;
    int countValidStrings(int n, int k) {
        long long ans = 1;
        int options = 26;
        bool check = true;
        for(int i = 0; i < n; i++){
            if(i >= k && check){
                check = false;
                options--;
            }
            ans = (ans * options) % mod;
        }
        return ans;
    }
};