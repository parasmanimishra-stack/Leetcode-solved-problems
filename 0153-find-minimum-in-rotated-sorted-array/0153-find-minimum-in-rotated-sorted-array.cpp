class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();

        int l = nums[0];
        int lidx = 0;

        int r = nums[n-1];
        int ridx = n-1;

        while(l>r){
            int mid = lidx + (ridx - lidx)/2;
            int m = nums[mid];
            if(m > r){
                l = nums[mid+1];
                lidx = mid+1;
            }
            else if(m < r){
                r = nums[mid];
                ridx = mid;
            }
            else break;
        }
        return l;
        
    }
};