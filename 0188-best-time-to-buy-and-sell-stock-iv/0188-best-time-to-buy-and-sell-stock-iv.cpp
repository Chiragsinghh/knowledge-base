class Solution {
public:
    int helper(int i,int buy,int t,vector<int>&prices,vector<vector<vector<int>>>&dp){
        if(i>= prices.size() || t==0) return 0;

        if(dp[i][buy][t] != -1){
            return dp[i][buy][t];
        }

        int profit = 0;
        if(buy){
            int buyprofit = -prices[i] + helper(i+1,!buy,t,prices,dp);
            int buyskip = helper(i+1,buy,t,prices,dp);
            profit = max(buyprofit,buyskip);
        }else{
            int sellprofit = prices[i] + helper(i+1,!buy,t-1,prices,dp);
            int sellskip = helper(i+1,buy,t,prices,dp);
            profit = max(sellprofit,sellskip); 
        }

        return dp[i][buy][t] = profit;

    }
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>>dp(n,vector<vector<int>>(2,vector<int>(k+1,-1)));
        return helper(0,1,k,prices,dp);
    }
};