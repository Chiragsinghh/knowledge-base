class Solution {
public:
    int helper(int i,vector<int>nums,vector<int>&dp){
        if(i>= nums.size()) return 0;

        if(dp[i]!= -1) return dp[i];

        int include = nums[i] + helper(i+2,nums,dp);
        int exclude = helper(i+1,nums,dp);

        return dp[i]= max(include,exclude);
    }
    int rob(vector<int>& nums) {
        vector<int>dp(nums.size()+1,-1);

        int ans = helper(0,nums,dp);
        return ans;
    }
};