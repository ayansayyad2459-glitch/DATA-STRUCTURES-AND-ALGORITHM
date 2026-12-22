class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int minsum = 0;
        int maxsum = 0;
        int sum1=0;
        int sum2=0;
        for(int i=0;i<nums.size();i++){
            // maximum subarray sum
            sum1+= nums[i];
            maxsum = max(sum1,maxsum);
            if(sum1<0){
                sum1=0;
            }
            // minimum subarray sum
            sum2+=nums[i];
            minsum = min(sum2,minsum);
            if(sum2>0){
                sum2=0;
            }
            
            
        }
        int abssum = max(abs(minsum),abs(maxsum));
        return abssum;
    }
};