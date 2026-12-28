class Solution {
public:
    int helper(int i, int j, string& s, string& t) {
        if (j == t.size()) {
            return 1;
        }
        if (i >= s.size()) {
            return 0;
        }

        int take = 0;
        int nottake = 0;
        if (s[i] == t[j]) {

            take = helper(i + 1, j + 1, s, t);
        }
        nottake = helper(i + 1, j, s, t);

        return take + nottake;
    }
    int numDistinct(string s, string t) {
        // int ans = helper(0,0,s,t);
        // return ans;

        int n = s.size();
        int m = t.size();

        vector<vector<double>>dp(n + 1, vector<double>(m + 1, 0));
        for (int i = 0; i <= n; i++) {
            dp[i][m] = 1;
        }
        
        for (int i = n-1; i>=0; i--) {
            for (int j = m-1; j >=0; j--) {
                double take = 0;
                double nottake = 0;
                
                if (s[i] == t[j]) {

                    take = dp[i + 1][ j + 1];
                }
                    nottake = dp[i + 1][ j];
                dp[i][j] = take+nottake;   
            }
        }
        return (int)dp[0][0];
    }
};