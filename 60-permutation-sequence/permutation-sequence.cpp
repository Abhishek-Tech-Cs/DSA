class Solution {
public:
    vector<int>v;
    string getPermutation(int n, int k) {
        v.resize(n + 1, 0);
        string ans = "";
        int cnt = 0;
        solve(n, k, ans, cnt, "");
        return ans;
    }
    void solve(int& n, int& k, string& ans, int &cnt, string temp){
        if(temp.size() == n){
            cnt++;
            if(cnt == k) ans = temp;
            return;
        }
        for(int i = 1; i <= n; i++){
            if(v[i]) continue;
            v[i] = 1;
            temp.push_back(i + '0');
            solve(n, k, ans, cnt, temp);
            temp.pop_back();
            v[i] = 0;
        }
    }
};