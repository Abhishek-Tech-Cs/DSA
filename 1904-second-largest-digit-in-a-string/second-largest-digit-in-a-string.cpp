class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for(int i = 0; i < s.size(); i++){
            if(isdigit(s[i])){
                int temp = s[i] - '0';
                if(temp > first){
                    second = first;
                    first = temp;
                }else if(first > temp && temp > second) second = temp;
            }
        }
        return second;
    }
};