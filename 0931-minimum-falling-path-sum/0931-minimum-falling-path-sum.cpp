class Solution {
public:
    int helper(int x,int y,int&n,vector<vector<int>>& mat,vector<vector<int>>&dp){
        if (y < 0 || y >= n) {
            return 1e9; 
        }
        if (x == n) {
            return 0;
        }

        if(dp[x][y]!=INT_MAX){
            return dp[x][y];
        }

        int down = mat[x][y] + helper(x+1,y,n,mat,dp);
        int d1 = mat[x][y] + helper(x+1,y-1,n,mat,dp);
        int d2 = mat[x][y] + helper(x+1,y+1,n,mat,dp);
        return dp[x][y]=min(down,min(d1,d2));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int ans = INT_MAX;
        vector<vector<int>>dp(n,vector<int>(n,INT_MAX));
        for(int i=0;i<n;i++){
            ans = min(ans,helper(0,i,n,matrix,dp));
        }
        return ans;
    }
};