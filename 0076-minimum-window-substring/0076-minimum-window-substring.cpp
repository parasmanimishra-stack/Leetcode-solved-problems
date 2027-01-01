class Solution {
public:
    string minWindow(string s, string t) {
       unordered_map<char, int> need, window;
       for(auto c : t) need[c]++;

       int left = 0;
       int formed = 0;
       int req = need.size();
       int minlen = INT_MAX;
       int start = 0;

       for(int right = 0; right < s.size(); right++){
        char c = s[right];
        window[c]++;
        if(need.count(c) && window[c] == need[c]) formed++;

        while(formed == req){
            if(right - left + 1 < minlen){
                minlen = right - left + 1;
                start = left;
            }
            char remove = s[left];

            if(need.count(remove) && window[remove] == need[remove]) {
                formed--;
            }

            window[remove]--;
            left ++;
            
        }
       }
        if(minlen == INT_MAX) return "";
        if(s.size() < t.size()) return "";
        return s.substr(start, minlen);
    }
};