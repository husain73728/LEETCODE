class Solution {
public:
    int lowerbound(vector <int>& nums,int target){
        int low=0;
        int high=nums.size()-1;
        int ans=nums.size();
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]>=target){
                high=mid-1;
                ans=mid;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
    int upperbound(vector<int>& nums,int target){
        int low=0;
        int high=nums.size()-1;
        int ans=nums.size();
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]<=target){
                low=mid+1;
            }
            else{
                high=mid-1;
                ans=mid;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int lb=lowerbound(nums,target);
        int ub=upperbound(nums,target);
        if(lb==nums.size() || nums[lb]!=target){
            return {-1,-1};
        }
        else{
            return {lb,ub-1};
        }
    }

};
