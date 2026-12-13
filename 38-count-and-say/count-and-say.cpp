class Solution {
public:
    string countAndSay(int n) {
        return solve(n);
    }
    string solve(int n){
        if(n == 1) return "1";

        string s = solve(n - 1);
        string temp;
        int count = 0;
        for(int i = 0; i < s.size(); i++){
            if(i > 0 && s[i] != s[i - 1]){
                temp.push_back(count + '0');
                temp.push_back(s[i - 1]);
                count = 0;
            }
            count++;
        }
        if(count != 0){
            temp.push_back(count + '0');
            temp.push_back(s[s.size() - 1]);
        }
        return temp;
    }
};