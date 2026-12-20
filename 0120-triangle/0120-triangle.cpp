class Solution {
public:
    int helper(int x,int y,vector<vector<int>>& triangle,vector<vector<int>>&dp){
        if(x>=triangle.size() || y>=triangle[x].size()){
            return 0;
        }

        if(dp[x][y]!=INT_MAX){
            return dp[x][y];
        }

        int down = triangle[x][y]+helper(x+1,y,triangle,dp);
        int downright = triangle[x][y] + helper(x+1,y+1,triangle,dp);
        return dp[x][y]=min(down,downright);
    }
    int minimumTotal(vector<vector<int>>& triangle) {
        vector<vector<int>>dp(200,vector<int>(200,INT_MAX));
        int ans = helper(0,0,triangle,dp);
        return ans;
    }
};