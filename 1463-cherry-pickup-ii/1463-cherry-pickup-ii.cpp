class Solution {
public:
    int helper(int x,int i,int j,int m,int n,vector<vector<int>>& grid,vector<vector<vector<int>>>&dp){
        if(x<0 || i<0 || j<0 || x>=m || i>=n || j>=n){
            return INT_MIN;
        }

        if(x == m-1){
            if(i==j) return grid[x][i];
            return grid[x][i] + grid[x][j];
        }
        if(dp[x][i][j]!= -1){
            return dp[x][i][j];
        }
        
        int cherries = (i == j) ? grid[x][i] : grid[x][i] + grid[x][j];

        int maxi = INT_MIN;
        for (int d1 = -1; d1 <= 1; d1++) {
            for (int d2 = -1; d2 <= 1; d2++) {
                maxi = max(maxi, helper(x+1, i + d1, j + d2,m,n, grid,dp));
            }
        }

        return dp[x][i][j] = cherries+maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<vector<int>>>dp(m, vector<vector<int>>(n,vector<int>(n,-1)));
        int ans = helper(0,0,n-1,m,n,grid,dp);
        return ans;
    }
};