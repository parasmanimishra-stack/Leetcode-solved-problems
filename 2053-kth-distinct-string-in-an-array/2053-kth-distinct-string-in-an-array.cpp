class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        string result = "";
        unordered_map<string, int> mp;
        for(int i=0; i<n; i++){
            
            mp[arr[i]]++;
            
        }
        for(const string& s : arr){
            if(mp[s] == 1){
                k--;
                if(k == 0) return s;
            }
        }
        return "";
        
    }
};