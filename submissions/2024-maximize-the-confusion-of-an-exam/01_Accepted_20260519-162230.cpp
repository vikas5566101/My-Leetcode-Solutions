class Solution {
public:
    int maxConsecutiveAnswers(string s, int k) {
        vector<int>hash(26,0);
        int n=s.length(), l=0,ans=0,freq=0;
        for(int r=0; r<n; r++){
            hash[s[r]-'A']++;
            freq=max(freq, hash[s[r]-'A']);
            if(r-l+1-freq>k){
                hash[s[l]-'A']--;
                l++;
            }
            if(r-l+1-freq<=k) ans=max(ans,r-l+1);
        }
        return ans;
    }
};