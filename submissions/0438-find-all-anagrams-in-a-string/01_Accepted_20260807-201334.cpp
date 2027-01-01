class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n=p.length(), m=s.length();
        vector<int>ans;
        if(n>m) return ans;
        vector<int>mp(26,0);
        for(auto &c: p) mp[c-'a']++;
        vector<int>mp2;
        mp2=mp;
        for(int i=0; i<n; i++){
            mp2[s[i]-'a']--;
        }
        bool ok=true;
        for(auto it: mp2){
            if(it!=0){
                ok=false;
                break;
            }
        }
        if(ok) ans.push_back(0);
        int l=0;
        for(int r=n; r<m; r++){
            mp2[s[r]-'a']--;
            mp2[s[l]-'a']++;
            l++;
            bool ok=true;
            for(auto it: mp2){
                if(it!=0){
                    ok=false;
                    break;
                }
            }
            if(ok) ans.push_back(l);
        }   
        return ans;
    }
};