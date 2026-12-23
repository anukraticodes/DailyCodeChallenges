class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        if(nums.size()<=1) return nums.size();
        unordered_set<int> mp;
        for(int i=0; i<nums.size(); i++) mp.insert(nums[i]);

        int curr=0, ans=INT_MIN;
        for(auto num:mp){
            if (mp.count(num - 1)) continue;
            while(mp.count(num)){
                curr++;
                num++;
            }
            ans=max(ans, curr);
            curr=0;
        }
        return ans;
    }
};