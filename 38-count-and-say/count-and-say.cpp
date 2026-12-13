class Solution {
public:
    string countAndSay(int n) {
        string ans = "1";
        for(int i = 0; i < n - 1; i++){
            string temp;
            int count = 0;
            for(int j = 0; j < ans.size(); j++){
                if(j > 0 && ans[j] != ans[j - 1]){
                    temp.push_back(count + '0');
                    temp.push_back(ans[j - 1]);
                    count = 0;
                }
                count++;
            }
            if(count != 0){
                temp.push_back(count + '0');
                temp.push_back(ans[ans.size() - 1]);
            }
            ans = temp;
        }
        
        return ans;
    }
};