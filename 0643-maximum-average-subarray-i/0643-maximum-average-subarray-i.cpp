class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        if(nums.size()<k) return 0;
        int sum=0;
        int ans=INT_MIN;
        int l=0;
        for(int r=0; r<nums.size(); r++){
            sum+=nums[r];
            if(r-l+1 == k){
                ans= max(ans, sum);
                sum-=nums[l++];
            }
        }
        return (double)ans/k;
    }
};