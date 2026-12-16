class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {
        long long int peak=0;
        long long int valley=0;

        for(int i=1;i<nums.size()-1;i++){
            if(nums[i]>nums[i+1]&&nums[i]>nums[i-1]){
                peak+=nums[i];

            }

            else if(nums[i]<nums[i+1]&&nums[i]<nums[i-1]){
                valley+=nums[i];
            }

           
        }
        return (peak-valley);
    }
};