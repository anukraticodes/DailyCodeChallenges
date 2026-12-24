class Solution {
public:
    int addMinimum(string word) {
        int cnt=0, i=0;
        string target="abc";
        int j=0;
        while(i<word.size()){
            if(word[i]==target[j]){
                j=(j+1)%3;
                i++;
            }
            else{
                cnt++;
                j=(j+1)%3;
            }
        }
        if(j!=0) cnt+=(3-j);
        return cnt;
    }
};