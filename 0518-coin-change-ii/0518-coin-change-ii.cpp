class Solution {
public:
    int helper(int i, int amount, vector<int>& coins,vector<vector<int>>&dp) {
        if (amount == 0) {
            return 1;
        }
        if (amount < 0 || i >= coins.size()) {
            return 0;
        }

        if(dp[i][amount]!= -1){
            return dp[i][amount];
        }

        int include = helper(i, amount - coins[i], coins,dp);
        int exclude = helper(i + 1, amount, coins,dp);

        return dp[i][amount] = include + exclude;
    }

    int change(int amount, vector<int>& coins) {
        vector<vector<int>>dp(coins.size()+1,vector<int>(amount+1,-1));
        return helper(0, amount, coins,dp);
    }
};
