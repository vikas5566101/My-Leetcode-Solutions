class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int n=tokens.size();
        sort(tokens.begin(), tokens.end());
        int r=n-1,l=0,score=0, ans=0;
        while(l<=r){
            if(power>=tokens[l]){
                power-=tokens[l];
                l++;
                score++;
            }else if(score>=1){
                power+=tokens[r];
                r--;
                score--;
            }else if(power<tokens[l] && score<=0) l=r+1;
            ans=max(ans,score);
        }
        return ans;
    }
};