class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>v(26, 0);
        for(auto i : s) v[i - 'a']++;
        sort(v.begin(), v.end(), [](int a, int b){
            return a > b;
        });
        int count = 0, ans = 0;
        for(auto i : v){
            count++;
            if(count > k) ans += i;
        }
        return ans;
    }
};