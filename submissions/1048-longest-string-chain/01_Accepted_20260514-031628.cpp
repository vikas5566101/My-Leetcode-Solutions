class Solution {
private:
    int ispredecessor(int i, int j, vector<string>& words){
        if(words[i].length()>words[j].length()) return ispredecessor(j, i, words);
        int cnt=1; 
        int j1=0, j2=0;
        while(j2<words[j].length() && j1<words[i].length()){
            if(words[i][j1]==words[j][j2]) {
                j1++;
                j2++;
            }else{
                j2++;
                cnt--;
            }
            if(cnt<0) return 0;
        }
        return 1;
    }
    
public:
    static bool comp(string &s1, string& s2){
        return s1.size()<s2.size();
    }
    int longestStrChain(vector<string>& words) {
        int n=words.size();
        sort(words.begin(), words.end(),comp);
        vector<int>dp(n,1);
        int maxi=1;
        for(int i=0; i<n; i++){
            for(int j=0; j<i; j++){
                if((abs((int)words[i].length()-(int)words[j].length())==1) && ispredecessor(i,j,words )){
                    if(dp[i]<dp[j]+1) dp[i]=dp[j]+1;
                }
            }
            maxi=max(maxi,dp[i]);
        }
        return maxi;
    }
};