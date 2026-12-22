class Solution {
public:
    int solvere(vector<int>& prices, int i, int buy, vector<vector<int>>& dp){
        if(i >= prices.size()) return 0;

        if(dp[i][buy] != -1) return dp[i][buy];

        int profit = 0;
        if(buy){
            int buyprofit = -prices[i] + solvere(prices, i+1, 0, dp);
            int skipprofit = solvere(prices, i+1, 1, dp);
            profit = max(buyprofit, skipprofit);
        }
        else{
            int sellprofit = prices[i] + solvere(prices, i+2, 1, dp);
            int skipprofit = solvere(prices, i+1, 0, dp);
            profit = max(sellprofit, skipprofit);
        }

        return dp[i][buy] = profit;
    }

    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));
        return solvere(prices, 0, 1, dp);
    }
};