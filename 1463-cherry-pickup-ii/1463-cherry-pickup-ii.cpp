class Solution {
public:
    int helper(int r, int c1, int c2, vector<vector<int>>& grid, vector<vector<vector<int>>>& dp) {
        int n = grid.size();
        int m = grid[0].size();

        if (c1 < 0 || c1 >= m || c2 < 0 || c2 >= m) {
            return -1e9; 
        }

        if (r == n - 1) {
            if (c1 == c2) return grid[r][c1];
            return grid[r][c1] + grid[r][c2];
        }

        if (dp[r][c1][c2] != -1) {
            return dp[r][c1][c2];
        }
        int cherries = (c1 == c2) ? grid[r][c1] : grid[r][c1] + grid[r][c2];

        int maxNext = -1e9;
        for (int d1 = -1; d1 <= 1; d1++) {
            for (int d2 = -1; d2 <= 1; d2++) {
                maxNext = max(maxNext, helper(r + 1, c1 + d1, c2 + d2, grid, dp));
            }
        }

        return dp[r][c1][c2] = cherries + maxNext;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(m, vector<int>(m, -1)));
        
        return helper(0, 0, m - 1, grid, dp);
    }
};
