class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>v(101, 0);
        for(auto i : bulbs) v[i] = !v[i];

        vector<int>ans;
        for(int i = 1; i < 101; i++){
            if(v[i]) ans.push_back(i);
        }
        return ans;
    }
};