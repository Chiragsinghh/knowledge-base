class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        int res=1;
        int cnt=1;
        unordered_map<int,int>mp;
        unordered_map<int,bool>vis;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }

        for(int num:nums){
            int n= num;
            if(!vis[num]){
                while(mp[num+1] && !vis[num+1]){
                cnt++;
                vis[num]=true;
                num=num+1;
            }
                while(mp[n-1] && !vis[n-1]){
                cnt++;
                vis[n]=true;
                n=n-1;
                }
            }

            res = max(res,cnt);
            cnt=1;
            
        }

        return res;

        
    }
};