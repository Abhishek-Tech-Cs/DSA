typedef long long ll;
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        ll st = 1, end = 2e9;
        ll result = 2e9;
        while(st <= end){
            ll mid = st + (end - st) / 2;
            if(countUglyNumbers(mid, a, b, c) >= n){
                result = mid;
                end = mid - 1;
            }else st = mid + 1;
        }
        return result;
    }
    int countUglyNumbers(ll mid, ll a, ll b, ll c){
        return mid/a + mid/b + mid/c - mid/lcm(1LL*a, 1LL*b) - mid/lcm(1LL*b, 1LL*c) - mid/lcm(1LL*a, 1LL*c) + mid/lcm(lcm(1LL*a,1LL* b), 1LL*c);
    }
};