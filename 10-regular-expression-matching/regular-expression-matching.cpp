
class Solution {
public:
    vector<vector<int>> dp;

    bool isMatch(string s, string p) {
        dp.assign(s.size() + 1, vector<int>(p.size() + 1, -1));
        return solve(s, p, 0, 0);
    }

    bool solve(string &s, string &p, int ss, int sp) {
        if (sp == p.size()) {
            return ss == s.size();
        }

        if (dp[ss][sp] != -1) {
            return dp[ss][sp];
        }

        bool firstMatch = (ss < s.size() && (s[ss] == p[sp] || p[sp] == '.'));

        bool ans = false;

        if (sp + 1 < p.size() && p[sp + 1] == '*') {
            ans = solve(s, p, ss, sp + 2);

            if (firstMatch) {
                ans = ans || solve(s, p, ss + 1, sp);
            }
        }
        else {
            if (firstMatch) {
                ans = solve(s, p, ss + 1, sp + 1);
            }
        }

        return dp[ss][sp] = ans;
    }
};
