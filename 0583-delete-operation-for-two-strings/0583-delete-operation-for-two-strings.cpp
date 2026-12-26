class Solution {
public:
    int minDistance(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();

        int a = max(n,m);

        vector<vector<int>>dp(n+1,vector<int>(m+1,0));
        int ans = INT_MAX;
        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(word1[i]==word2[j]){
                    dp[i][j] = 1+dp[i+1][j+1];
                }else{
                    dp[i][j] = max(dp[i+1][j],dp[i][j+1]);
                }
                
            }
        }
        return n + m - 2 * dp[0][0];
    }
};