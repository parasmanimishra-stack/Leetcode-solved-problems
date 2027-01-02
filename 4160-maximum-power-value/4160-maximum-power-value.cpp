class Solution {
public:
    int mod = 1e9 + 7;
    int maximumPowerValue(int n) {
        
        int x = 1;
        for(int i = 2; i<=n; i++){
            if((n-i) * logl(i) > (n-x) * logl(x)){
                x = i;
            }
        }
        long long ans = 1;
        for(int i=0; i<n-x; i++){
            ans = ans * x % mod;
        }
        return ans;
    }
};