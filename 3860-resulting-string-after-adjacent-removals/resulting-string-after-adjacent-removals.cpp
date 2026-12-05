class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(auto ch : s){
            if(st.empty()) st.push(ch);
            else{
                char t = st.top();
                if(abs(t - ch) == 1 || abs(t - ch) == 25) st.pop();
                else st.push(ch);
            }
        }
        string ans;
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(begin(ans), end(ans));
        return ans;
    }
};