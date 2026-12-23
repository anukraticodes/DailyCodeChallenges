class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        ios_base::sync_with_stdio(false);
        cin.tie(nullptr);
        if(nums.size()<=1) return nums.size();
        std::unordered_set<int> ints(nums.begin(), nums.end());

        int ans=0;
        for(auto num:ints){
            if (ints.find(num - 1) != ints.end()) continue;
            int curr=1;
            while(ints.find(++num) != ints.end()){
                curr++;
            }
            ans=max(ans, curr);
        }
        return ans;
    }
};