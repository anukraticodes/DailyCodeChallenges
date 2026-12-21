class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        if(arr.size()<2) return {};
        int diff=INT_MAX;
        vector<vector<int>> ans;
        unordered_map<int, int> mp;
        sort(arr.begin(), arr.end());
        for(int i=0; i<arr.size()-1; i++){
            diff=min(diff, abs(arr[i+1]-arr[i]));
            mp[arr[i]]=i;
            mp[arr[i+1]]=i+1;
        }
        for(auto a:arr){
            if(a<0 && mp.count(a+diff) && mp[a] < mp[a+diff]){
                ans.push_back({a, a+diff});
            }
            else if(mp.count(abs(diff-a)) && mp[abs(a-diff)] < mp[a]){
                ans.push_back({abs(a-diff), a});
            }
        }
        return ans;
    }
};