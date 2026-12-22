class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        if(nums.size()<k) return 0;
        for(int i=1; i<nums.size(); i++){
            nums[i]+=nums[i-1];
        }

        int sum = nums[k - 1];
        for (int l = k; l < nums.size(); l++) {
            sum = max(sum, nums[l] - nums[l - k]);
        }
        return (double)sum/k;
    }
};