class Solution {
public:
    int helper(vector<vector<int>>& grid,int x, int y, int m, int n, vector<vector<int>>& dp) {
        if (x >= m || y >= n || grid[x][y] == 1){
            return 0;
        }
        if (x == m - 1 && y == n - 1) {
            return 1; 
        }
        if (dp[x][y] != -1) {
            return dp[x][y];
        }
        
        return dp[x][y] = helper(grid,x + 1, y, m, n, dp) + helper(grid,x, y + 1, m, n, dp);
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return helper(obstacleGrid,0, 0, m, n, dp);
    }
};