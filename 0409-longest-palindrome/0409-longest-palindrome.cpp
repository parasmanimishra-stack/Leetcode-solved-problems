class Solution {
public:
    int longestPalindrome(string s) {
        vector<int> f(128, 0);

        for(auto &x : s) f[x]++;
        int len = 0; 
        bool flag = false;
        for(auto &x : f){
            if(x & 1){ 
                len += (x-1);
                flag = true;
            }
            else len += x;
        }
        if(flag) len++;
        return len;
        
        
    }
};