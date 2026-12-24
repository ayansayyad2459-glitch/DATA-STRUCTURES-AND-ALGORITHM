class Solution {
public:
    int maximumDifference(vector<int>& nums) {
       int minel=nums[0];
       int maxdiff = -1;
       for(int i=0;i<nums.size();i++){
        if(nums[i]<minel){
            minel = nums[i];
        }
        else if(nums[i]>minel){
            maxdiff = max(maxdiff,nums[i]-minel);
        }
       }
       return maxdiff;
    }
};