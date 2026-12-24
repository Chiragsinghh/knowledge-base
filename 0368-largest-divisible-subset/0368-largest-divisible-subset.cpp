class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int maxi= INT_MIN;
        int lastIndex = 0;

        int n = nums.size();
        vector<int>dp(n,1);
        vector<int>preidx(n,-1);
        sort(nums.begin(), nums.end());

        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){

                if(nums[i]%nums[j]==0){
                    if(dp[i]<dp[j]+1){
                        dp[i] = dp[j]+1;
                        preidx[i] =j;
                    }

                }
                
            }
            if (dp[i] > maxi) {
                maxi = dp[i];
                lastIndex = i;
            }
        }
        vector<int> ans;

        while (preidx[lastIndex] != -1) {
            ans.push_back(nums[lastIndex]);
            lastIndex = preidx[lastIndex];
        }

        ans.push_back(nums[lastIndex]);

        reverse(ans.begin(), ans.end());

        return ans;
    }
};