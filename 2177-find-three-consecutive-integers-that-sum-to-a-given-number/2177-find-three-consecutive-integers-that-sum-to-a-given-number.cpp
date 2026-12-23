class Solution {
public:
    vector<long long> sumOfThree(long long num) {
        long long f= num/3;
        if(num%3 ==0 && f-1 + f + f+1 == num){
            return {f-1, f, f+1};
        }
        return {};
    }
};