class Solution {
public:
    string multiply(string num1, string num2) {
        int n1 = num1.size(), n2 = num2.size();
        vector<int>result(n1 + n2, 0);
        for(int i = n1 - 1; i >= 0; i--){
            int carry = 0;
            for(int j = n2 - 1; j >= 0; j--){
                int n = num1[i] - '0';
                int m = num2[j] - '0';

                int pro = n*m + result[i + j + 1];
                result[i + j + 1] = pro % 10;
                result[i + j] += pro / 10;  
            }
        }
        string ans;
        for(int i = 0; i < result.size(); i++){
            if(ans.length() == 0 && result[i] == 0) continue;
            ans.push_back(result[i] + '0');
        }
        return ans.length() == 0 ? "0" : ans;
    }
};