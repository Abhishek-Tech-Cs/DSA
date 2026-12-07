class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1 && hamsters[0] == 'H') return -1;
        int longest = 0;
        int ham = 0;
        for(int i = 0; i < n; i++){
            if(hamsters[i] == 'H') ham++;
            else{
                longest = max(ham, longest);
                ham = 0;
            }
        }
        longest = max(ham, longest);
        if(longest > 2) return -1;
        if(hamsters.size() >= 2){
            if(hamsters[0] == 'H' && hamsters[1] == 'H') return -1;
            if(hamsters[n-1] == 'H' && hamsters[n-2] == 'H') return -1;
        }

        int ans = 0;
        int hIdx = -1;
        for(int i = 0; i < n; i++){
            if(hamsters[i] == 'H'){
                if(hIdx == -1) hIdx = i;
                else{
                    int dis = i - hIdx;
                    if(dis == 2){
                        ans++;
                        hIdx = -1;
                    }else{
                        ans++;
                        hIdx = i;
                    } 
                }
            }
        }
        if(hIdx != -1) ans++;
        return ans;
    }
};