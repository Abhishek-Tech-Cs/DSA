class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int>m;
        for(auto str : arr) m[str]++;
        for(auto i : arr){
            if(m[i] == 1) k--;
            if(k == 0) return i;
        }
        return "";
    }
};