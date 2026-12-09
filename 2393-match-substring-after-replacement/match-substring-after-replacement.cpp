class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>>m;
        for(auto maps : mappings){
            m[maps[0]].insert(maps[1]);
        }

        for(int i = 0; i <= s.size() - sub.size(); i++){
            bool found = true;
            for(int j = 0; j < sub.size(); j++){
                if(s[i + j] != sub[j] && !m[sub[j]].count(s[i + j])){
                    found = false;
                    break;
                }
            }
            if(found) return true;
        }

        return false;
    }
};