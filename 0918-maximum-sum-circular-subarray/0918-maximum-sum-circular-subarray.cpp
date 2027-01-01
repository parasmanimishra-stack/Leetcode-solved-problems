class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {

        int n = nums.size();
        if(n == 0 ) return 0;

        int sum = nums[0];
        int currsum = nums[0];
        int best = nums[0];
        int currmin = nums[0];
        int least = nums[0];

        for(int i=1; i<n; i++){

            

            currsum = max(nums[i], currsum + nums[i]);
            best = max(currsum, best);

            currmin = min(nums[i], currmin + nums[i]);
            least = min(currmin, least);

            sum += nums[i];

        }


        if(sum == least) return best;
        return max(sum - least, best);
        
    }
};