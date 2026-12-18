class Solution {
public:
    int jump(vector<int>& nums) {
        // range based appraoch where we will keep a range like from the current index where we can go the farthest 
        // anad we will keep updating it and each time we will update the junp by one 
        // in this way we will be getting the minimum number of jumps as we are trying to go as far as we can from each index
        int l = 0;
        int r = 0;
        int jumps = 0;
        while(r<nums.size()-1){
            int farthest_can_go = 0;
            for(int i = l;i<=r;i++){
                // update the farthest range from current index
                farthest_can_go = max(farthest_can_go,i+nums[i]);// taking max as may be we can reach the farthest index from here and form some previous index to or may be more than the where the current goes
            }
            l = r+1;
            r = farthest_can_go;
            jumps++;
        }
        return jumps;
    }


// RECURSIVE APPROACH - try out all possible jumps from each index
    // int solve(int i,vector<int>& nums){
    //     if(i >= nums.size() - 1) return 0; // no more jumps required as we reached the last index
    //     int min_jump = INT_MAX;
    //     for(int j = 1;j<=nums[i];j++){
    //         int curr = solve(i+j,nums);
    //         if(curr!= INT_MAX) min_jump = min(min_jump,curr+1); //The base case returns 0 because standing at the last index costs 0 more jump ,the jump that got you there belongs to the parent that made it, so the parent adds 1
    //     }
    //     return min_jump;
    // }
    // int jump(vector<int>& nums) {
    //     // minimum number of jumps to reach the end
    //     int n = nums.size();
    //     return solve(0,nums);
    // }
};