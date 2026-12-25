class Solution {
public:
    int m = 1e9 + 7;
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        vector<int>left(n, -1);
        vector<int>right(n, -1);
        stack<int>s;
        for(int i = 0; i < n; i++){
            if(s.empty()) s.push(i);
            else{
                while(!s.empty() && arr[s.top()] > arr[i]) s.pop();
                if(!s.empty()) left[i] = s.top();
                s.push(i);
            }
        }
        s = {};
        for(int i = n - 1; i >= 0; i--){
            if(s.empty()) s.push(i);
            else{
                while(!s.empty() && arr[s.top()] >= arr[i]) s.pop();
                if(!s.empty()) right[i] = s.top();
                s.push(i);
            }
        }
        int ans = 0;
        for(int i = 0; i < n; i++){
            int r = right[i] == -1 ? n : right[i]; 
            int l = left[i]; 
            ans = (ans + 1LL * (i - l) * (r - i) * arr[i]) % m;
        }
        return ans;
    }
};