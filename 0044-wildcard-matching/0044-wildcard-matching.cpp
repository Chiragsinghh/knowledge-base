class Solution {
public:
    bool helper(int i, int j, string& s, string& p, vector<vector<int>>& dp) {
        if (i >= s.size() && j >= p.size()) {
            return true;
        }

        if (i < s.size() && j >= p.size()) {
            return false;
        }

        if (i >= s.size() && j < p.size()) {
            for (int jj = j; jj < p.size(); jj++) {
                if (p[jj] != '*') {
                    return false;
                }
            }
            return true;
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        bool ans = false;
        if (s[i] == p[j] || p[j] == '?') {
            ans = helper(i + 1, j + 1, s, p, dp);
        }
        if (p[j] == '*') {
            ans = helper(i + 1, j, s, p, dp) || helper(i, j + 1, s, p, dp);
        }

        return dp[i][j] = ans;
    }
    bool isMatch(string s, string p) {
        int n = s.size();
        int m = p.size();
        vector<vector<int>> dp(n + 1, vector<int>(m + 1, -1));
        bool ans = helper(0, 0, s, p, dp);
        return ans;

        // for

        // vector<vector<bool>> dp(n + 1, vector<bool>(m + 1, false));
        // dp[0][0] = true;
        // for(int i=0;i<m;i++){
        //     dp[i][m]=false;
        // }

        // if (i >= s.size() && j < p.size()) {
        //     for (int ii = i; ii < s.size(); ii++) {
        //         if (p[ii] != '*') {
        //             return false;
        //         }
        //     }
        //     return true;
        // }

        // for(int i=0;i<n;i++){
        //     for(int ii=i;ii<m;i=+){
        //         if(p[ii]!='*'){
        //             dp[i][m]=false;
        //         }
        //     }
        // }

        // for (int i = 0; i < n; i++) {
        //     for (int j = 0; j < m; j++) {
        //         if (s[i] == p[j] || p[j] == '?') {
        //             dp[i][j] = dp[i + 1][ j + 1];
        //         }
        //         else if (s[i] != p[j] && p[j] == '*') {
        //             dp[i][j] = dp[i + 1][ j] || dp[i][ j + 1];
        //         }
        //     }
        // }
    }
};