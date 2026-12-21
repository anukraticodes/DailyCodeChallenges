class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        if(arr.size()<2) return {};
        int diff=INT_MAX;
        vector<vector<int>> ans;
        sort(arr.begin(), arr.end());
        for(int i=0; i<arr.size()-1; i++){
            if(abs(arr[i+1]-arr[i])<diff){
                ans.clear();
                diff=abs(arr[i+1]-arr[i]);
            }
            if(abs(arr[i+1]-arr[i])==diff){
                ans.push_back({arr[i], arr[i+1]});
            }
        }
        return ans;
    }
};