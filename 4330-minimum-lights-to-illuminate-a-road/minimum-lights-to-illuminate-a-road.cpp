class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size(); 
        unordered_map<int,int>m;
        for(int i = 0; i < n; i++){
            if(lights[i] == 0) continue;
            int left = max(0, i - lights[i]);
            int right = min(n - 1, i + lights[i]);
            m[left] = max(m[left], right);
        }

        int ans = 0;
        int cnt = 0;
        int right = INT_MIN;
        for(int i = 0; i < n; i++){
            if(m.count(i) > 0){
                ans += cnt / 3;
                if(cnt % 3 != 0) ans++;
                cnt = 0;
                right = max(right, m[i]);
            }else if(right < i) cnt++;
        }
        if(cnt > 0){
            ans += cnt / 3;
            if(cnt % 3 != 0) ans++;
        }
        return ans;
    }
};