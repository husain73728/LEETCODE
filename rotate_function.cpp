class Solution {
public:
    long long prod(vector<int>& nums){
        int n=nums.size();
        long long prod=0;
        for(int i=0;i<n;i++){
            prod+=i*nums[i];
        }
        return prod;
    }
    int maxRotateFunction(vector<int>& nums) {
        long long f_0=prod(nums);
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        long long maxi=f_0;
        for(int i=1;i<nums.size();i++){
            f_0=f_0+sum-nums.size()*nums[nums.size()-i];
            maxi=max(maxi,f_0);
        }
        return maxi;
    }
};
