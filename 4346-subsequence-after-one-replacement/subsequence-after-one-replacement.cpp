class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int ns = s.size(), nt = t.size();
        int ss = 0, st = 0;
        bool check = true;
        char tmp;
        while(ss < ns && st < nt){
            if(s[ss] == t[st]){
                st++;
                ss++;
            }else{
                if(check){
                    check = false;
                    tmp = s[ss];
                    ss++;
                    st++;
                }else{
                    while(st < t.size() && t[st] != s[ss]){
                        if(t[st]==tmp){
                            check = true;
                            st++;
                            break;
                        }else st++;
                    }
                }
            }
        }
        if(ss == ns) return true;
        return false;
    }
};