class Solution {
public:
    int helper(int i, int j, string& t1, string& t2) {
        if (i >= t1.size() || j >= t2.size()) {
            return 0;
        }

        int same = 0;
        int notsame = 0;

        if (t1[i] == t2[j]) {
            same = 1 + helper(i + 1, j + 1, t1, t2);
        } else {
            notsame =
                0 + max(helper(i + 1, j, t1, t2), helper(i, j + 1, t1, t2));
        }

        return max(same, notsame);
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size();
        int m = text2.size();
        //int ans = helper(0, 0, text1, text2);
        //return ans;

        vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                int same = 0;
                int notsame = 0;

                if (text1[i] == text2[j]) {
                    dp[i][j] = 1 + dp[i + 1][ j + 1];
                } else {
                    dp[i][j] = 0 + max(dp[i + 1][ j],
                                      dp[i][ j + 1]);
                }

            }
            
        }
        return dp[0][0];

    }
};