class Solution {
public:
    int helper(int i,int buy,int t,vector<int>&prices,vector<vector<int>>&dp){
        if(i>= prices.size()) return 0;

        if(dp[i][buy] != -1){
            return dp[i][buy];
        }

        int profit = 0;
        if(buy){
            int buyprofit = -prices[i] + helper(i+1,!buy,t,prices,dp);
            int buyskip = helper(i+1,buy,t,prices,dp);
            profit = max(buyprofit,buyskip);
        }else{
            int sellprofit = prices[i] - t + helper(i+1,!buy,t,prices,dp);
            int sellskip = helper(i+1,buy,t,prices,dp);
            profit = max(sellprofit,sellskip); 
        }

        return dp[i][buy] = profit;

    }
    int maxProfit(vector<int>& prices,int fees) {
        int n = prices.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return helper(0,1,fees,prices,dp);
    }
};