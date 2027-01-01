class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.length();
        int ans=0;
        int hash[26]={0};
        int freq=0;
        int r=0,l=0;
        while(r<n){
            hash[s[r]-'A']++;
            freq=max(freq,hash[s[r]-'A']);
            while((r-l+1)-freq>k){
                freq=0;
                hash[s[l]-'A']--;
                for(int i=0; i<26; i++) freq=max(freq,hash[i]);
                l=l+1;
            }
            if((r-l+1)-freq<=k){
                ans=max(ans,r-l+1);
            }
            r++;
        }
        return ans;
    }
};