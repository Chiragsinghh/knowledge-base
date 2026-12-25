class Solution {
public:
    static bool cmp(string& word1,string& word2){
        return word1.size() < word2.size();
    }
    bool compare(string& word1,string& word2){
        if(word1.size() != word2.size()+1) return false;
        int f=0;
        int s=0;

        while(f<word1.size()){
            if(word1[f]==word2[s]){
                f++;
                s++;
            }else{
                f++;
            }
        }

        return (f == word1.size() && s == word2.size());
    }
    int longestStrChain(vector<string>& words) {
        sort(words.begin(),words.end(),cmp);

        int n = words.size();
        vector<int>dp(n,1);
        int maxi =1;

        for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
            if(compare(words[i],words[j]) && dp[i]<dp[j]+1){
                dp[i] = dp[j]+1;
            }
            }
            if(dp[i]>maxi){
                maxi=dp[i];
            }
        }

        return maxi;
    }
};