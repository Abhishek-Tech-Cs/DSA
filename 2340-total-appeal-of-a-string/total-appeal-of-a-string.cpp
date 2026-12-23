class Solution {
public:
    using ll = long long;
    long long appealSum(string s) {
        ll ans = 0;
        ll contribution = 0;
        vector<int>last(26, -1);
        for(int i = 0; i < s.size(); i++){
            int idx = s[i] - 'a';
            contribution += i - last[idx];
            ans += contribution;
            last[idx] = i;
        }
        return ans;
    }
};