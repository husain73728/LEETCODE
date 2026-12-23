class Solution {
public:
    bool sort_check(vector<int>& nums){
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]<=nums[i+1]){
                continue;
            }
            else{
                return false;
            }
        }
        return true;
    }

    bool check(vector<int>& nums) {
        int mini_ind=0;
        for(int i=1;i<nums.size();i++){
            if(nums[i]<nums[i-1]){
                mini_ind=i;
                break;
            }
            else{
                continue;
            }
        }
        reverse(nums.begin()+mini_ind,nums.end());
        reverse(nums.begin(),nums.begin()+mini_ind);
        reverse(nums.begin(),nums.end());
        
        if(sort_check(nums)==true){
            return true;
        }
        else{
            return false;
        }
    }
};
