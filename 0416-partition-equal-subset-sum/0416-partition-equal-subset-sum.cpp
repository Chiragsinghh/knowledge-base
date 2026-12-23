class Solution {
public:
    bool solvesusingmem(vector<int>& nums, int index, int target,vector<vector<int>>& dp){
        if (target == 0)
            return true;

        if (index >= nums.size())
            return false;

        if (target < 0)
            return false;

        if(dp[index][target]!= -1 ) return dp[index][target];    

        int include = solvesusingmem(nums, index + 1, target - nums[index],dp);
        int exclude = solvesusingmem(nums, index + 1, target,dp);
        dp[index][target] = (include||exclude);
        bool ans=dp[index][target];
        return ans;
    }
    bool canPartition(vector<int>& nums) {
        int index = 0;
        int n = nums.size();
        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }
        int target = sum / 2;
        if(sum%2 != 0) return 0;
        vector<vector<int>> dp((n+1),vector<int>(target+1,-1)); 
        bool ans = solvesusingmem(nums, index, target,dp);
        return ans;
    }
};