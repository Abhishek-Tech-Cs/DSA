class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int ns = 0;
        for(int i = 0; i < words.size() && ns < s.size(); i++){
            for(int j = 0; j < words[i].size(); j++){
                if(words[i][j] == s[ns]){
                    ns++;
                    if(ns == s.size() && j < words[i].size() - 1) return false;
                }
                else return false;
            }
        }
        return ns == s.size() ? true : false;
    }
};