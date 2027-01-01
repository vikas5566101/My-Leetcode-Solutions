class Solution {
public:
    string minWindow(string s, string t) {
        int mp[58]={0};
        int m=s.length();
        int n=t.length();
        if (n > m) return "";
        int minlen=INT_MAX;
        int start=-1;
        int cnt=0;
        for(auto it : t) mp[it-'A']++;
        int r=0,l=0;
        while(r<m){
            if(mp[s[r]-'A']>0) cnt++;
            mp[s[r]-'A']--;
            while(cnt==n){
               int len=r-l+1;
               if(len<minlen){
                minlen=len;
                start=l;
               }
               mp[s[l]-'A']++;
               if(mp[s[l]-'A']>0) cnt--;
               l++;
            }
            r++;
        }
        return start==-1?"":s.substr(start,minlen);
    }
};