class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();
        int sum = 0;
        int l = 0;
        int cnt1 = 0;
        // instead of finding subarray with sum exactly goal
        // we try --> *subarray(sum atmost goal) - subarray(sum atmost goal -1) = subarrays with sum exactly goal*
        if(goal<0) return 0;
        for(int r = 0;r<n;r++){
            sum+=nums[r];
            while(sum > goal){
                // keep shrinking 
                sum = sum -nums[l];
                l++;
            }
            // valid window found
            cnt1 += r-l+1;
        }
        l= 0;
        sum = 0;
        int cnt2 = 0;
        for(int r = 0;r<n;r++){
            sum+=nums[r];
            while(sum > goal-1 && l<=r){
                // keep shrinking 
                sum = sum - nums[l];
                l++;
            }
            // valid window 
            cnt2 += r-l+1;
        }

        return cnt1 - cnt2;
    }
};