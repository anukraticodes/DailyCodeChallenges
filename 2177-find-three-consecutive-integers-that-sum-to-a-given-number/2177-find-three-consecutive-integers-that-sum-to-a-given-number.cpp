class Solution {
public:

    long long helper(long long mid){
        return 3*mid;
    }
    vector<long long> sumOfThree(long long num) {
        long long l=0, r=num;
        while(l<=r){
            long long mid=(l+r)/2;
            long long ans=helper(mid);
            if(ans < num) l=mid+1;
            else if(ans==num) return {mid-1, mid, mid+1};
            else r=mid-1;
        }
        return {};
    }
};