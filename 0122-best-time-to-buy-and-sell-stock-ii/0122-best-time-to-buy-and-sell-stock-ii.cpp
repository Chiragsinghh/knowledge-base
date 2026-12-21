class Solution {
public:
    int helper(int i,int buy,vector<int>&prices,vector<vector<int>>&dp){
        if(i>= prices.size()) return 0;

        int profit = 0;

        if(dp[buy][i]!= -1){
            return dp[buy][i];
        }

        if(buy){
            int buyprofit = -prices[i] + helper(i+1,!buy,prices,dp);
            int buyskip = helper(i+1,buy,prices,dp);
            profit = max(buyprofit, buyskip);
        }else{
            int sellprofit = prices[i] + helper(i+1,!buy,prices,dp);
            int sellskip = helper(i+1,buy,prices,dp);
            profit = max(sellprofit, sellskip);
        }

        return dp[buy][i]=profit;
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>>dp(2,vector<int>(n,-1));
        return helper(0,1,prices,dp);
    }
};