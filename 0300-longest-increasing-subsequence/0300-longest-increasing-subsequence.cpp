class Solution {
public:
    int helper(int i, int prev, int curr, vector<int>& nums) {
        if (i >= nums.size())
            return 0;

        int include = 0;
        if (prev == -1 || nums[prev] < nums[curr]) {
            include = 1 + helper(i + 1, curr, curr + 1, nums);
        }
        int exclude = 0 + helper(i + 1, prev, curr + 1, nums);

        return max(include, exclude);
    }
    int lengthOfLIS(vector<int>& nums) {

        //int ans = helper(0, -1, 0, nums);

        vector<vector<int>> dp(nums.size() + 1,
                               vector<int>(nums.size() + 1, 0));

        for (int curr = nums.size() - 1; curr >= 0; curr--) {
            for (int prev = curr - 1; prev >= -1; prev--) {
                int include = 0;
                if (prev == -1 || nums[prev] < nums[curr]) {
                    include = 1 + dp[curr+1][curr+1];
                }
                int exclude = 0 + dp[prev+1][curr + 1];

                dp[prev+1][curr] = max(include,exclude);
            }
        }

        return dp[0][0];

        //return ans;
    }
};