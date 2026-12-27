class Solution {
public:
    void LCS(string s1, string s2, vector<vector<int>>& dp){
        int n = s1.size();
        int m = s2.size();

        for(int i=1; i<=n; i++){
            for(int j=1; j<=m; j++){

                if(s1[i-1] == s2[j-1]){
                    dp[i][j] = 1 + dp[i-1][j-1];
                }
                else{
                    dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
                }
            }
        }
    }

    string reverse(string s){
        int n = s.size();

        for(int i=0; i<n/2; i++){
            swap(s[i], s[n-i-1]);
        }

        return s;
    }

    string PrintSCS(string s1, string s2, vector<vector<int>>& dp){

        int i = s1.size();
        int j = s2.size();

        string s = "";

        while(i>0 and j>0){

            if(s1[i-1] == s2[j-1]){
                s += s1[i-1];
                i--;
                j--;
            }
            else if(dp[i-1][j] > dp[i][j-1]){
                s += s1[i-1];
                i--;
            }
            else{
                s += s2[j-1];
                j--;
            }
        }

        while(i>0){
            s += s1[i-1];
            i--;
        }

        while(j>0){
            s += s2[j-1];
            j--;
        }

        return reverse(s);
    }

    string shortestCommonSupersequence(string str1, string str2){

        int n = str1.size();
        int m = str2.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

        LCS(str1, str2, dp);

        return PrintSCS(str1, str2, dp);
    }
};