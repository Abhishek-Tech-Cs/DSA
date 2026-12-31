class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>m;
        for(auto i : edges){
            m[i[0]]++;
            m[i[1]]++;
        }
        int ans = 0;
        int count = 0;
        for(auto i : m){
            if(count < i.second){
                count = i.second;
                ans = i.first;
            }
        }
        return ans;
    }
};