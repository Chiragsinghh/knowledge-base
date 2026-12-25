class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        vector <int> dp(nums.size(), 1), count(nums.size(), 1);
        //dp[i] = length of LIS ending at a[i];
        //count[i] = number of LIS ending at a[i]
        int lis = 1, lisCount = 0;

        for(int i = 0; i < nums.size(); i++){
            for(int j = 0; j < i; j++){
                if(nums[j] < nums[i]){
                    if(dp[j] + 1 > dp[i]){
                        dp[i] = dp[j] + 1;
                        count[i] = count[j];
                    }else if(dp[j] + 1 == dp[i]){
                        count[i] += count[j];
                    }
                }
            }
            lis = max(lis, dp[i]);
        }

        for(int i = 0; i < nums.size(); i++){
            if(dp[i] == lis) lisCount += count[i];
        }

        return lisCount;
    }
};