class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n1=s.length();
        int n2=t.length();
        if(n1!=n2) return false;
        map<char,char> mp1;
        map<char,char> mp2;
        for(int i=0; i<n1; i++){
            if(mp1.find(s[i])==mp1.end() && mp2.find(t[i])==mp2.end()){
                mp1[s[i]]=t[i];
                mp2[t[i]]=s[i];
            }else if((mp1.find(s[i])!=mp1.end() && mp2.find(t[i])==mp2.end()) || (mp1.find(s[i])==mp1.end() && mp2.find(t[i])!=mp2.end())){
                return false;
            }
            else{
                if(mp1[s[i]]==t[i] ) continue;
                else return false;
            }
        }
        return true;
    }
};