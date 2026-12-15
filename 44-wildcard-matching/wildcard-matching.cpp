class Solution {
public:
    vector<vector<int>>dp;
    bool isMatch(string s, string p) {
        dp.resize(s.size() + 1, vector<int>(p.size() + 1, -1));
        return solve(s, p);
    }
    bool solve(string &s, string &p, int ns = 0, int np = 0){
        if(ns == s.size()){
            if(np == p.size()) return true;
        }

        if(dp[ns][np] != -1) return dp[ns][np];
        bool isFirst = false;
        if(np < p.size() && ns < s.size() && (s[ns] == p[np] || p[np] == '?' || p[np] == '*')) isFirst = true;
        bool ans = false;
        if(np < p.size() && p[np] == '*'){
            ans = solve(s, p, ns, np + 1);

            if(ns < s.size()) ans = ans | solve(s, p, ns + 1, np);
        }
        if(isFirst) ans = ans | solve(s, p, ns + 1, np + 1);

        return dp[ns][np] = ans;
    }
};