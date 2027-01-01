class Solution {
public:
typedef long long int ll;

    vector<int> getRow(int rowIndex) {
        vector<int> ans;
        ll val = 1;
            for(int j=0;j<=rowIndex;j++){
             ans.push_back((int) val );

             val = val * (rowIndex - j)/(j + 1);
              
            }
        
        return ans;
    }
};