class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int cnt = 0;
        int ans = 0;

        for(int i=0;i<nums.size();i++){
            if(i==0 && nums[i]==1){
                cnt++;
                ans=max(ans,cnt);
            }else{
                if((nums[i]==1 && nums[i-1]==1) || (nums[i]==1 && nums[i-1]==0) ){
                    cnt++;
                    ans=max(ans,cnt);
                }else{
                    cnt=0;
                }
            }
        }
        return ans;
    }
};