class Solution {
public:
    int help1(vector<int>& nums, int target){
        int l = 0;
        int r = nums.size()-1;
        int ans =-1;

        int mid ;

        while(l<=r){
            mid = l + (r-l)/2;
            if(nums[mid]==target){
                ans = mid;
                r=mid-1;
            }else if(nums[mid]>target){
                r=mid-1;
            }else{
                l=mid+1;
            }
        }

        return ans;
    }

    int help2(vector<int>& nums, int target){
        int l = 0;
        int r = nums.size()-1;
        int ans =-1;

        int mid ;

        while(l<=r){
            mid = l + (r-l)/2;
            if(nums[mid]==target){
                ans = mid;
                l=mid+1;
            }else if(nums[mid]>target){
                r=mid-1;
            }else{
                l=mid+1;
            }
        }

        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = help1(nums,target);
        int last = help2(nums,target);

        return {first,last};
    }
};