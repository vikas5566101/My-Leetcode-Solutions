class Solution {
public:
    string minWindow(string s, string t) {
        int n1=s.length(), n2=t.length(), cnt=0,l=0, start=-1, minlen=INT_MAX;
        if(n1<n2) return "";
        int mp[60]={0};
        for(auto it: t) mp[it-'A']++;

        for(int r=0; r<n1; r++){
            if(mp[s[r]-'A']>0) cnt++;
            mp[s[r]-'A']--;
            while(cnt==n2){
                int len=r-l+1;
                if(len<minlen){
                    start=l;
                    minlen=len;
                }
                mp[s[l]-'A']++;
                if(mp[s[l]-'A']>0) cnt--;
                l++;
            }
        }
        return start==-1?"":s.substr(start,minlen);
    }
};