class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        long long ans = 0;
        vector<int>last(26, -1);
        for(int i = 0; i < n; i++){
            ans += 1LL * (i - last[s[i] - 'a']) * (n - i);
            last[s[i] - 'a'] = i; 
        }
        return ans;
    }
};