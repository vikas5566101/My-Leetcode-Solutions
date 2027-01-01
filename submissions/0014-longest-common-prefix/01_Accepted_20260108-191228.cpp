class Solution {
public:
    string common(string s1, string s2){
        int n1=s1.length();
        int n2=s2.length();
        int i=0, j=0;
        string ans="";
        while(i<n1 && j<n2){
            if(s1[i]==s2[j++]) ans+=s1[i++];
            else break;
        }
        return ans;
    }
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        string s=strs[0];
        if(s=="") return s;
        for(int i=1; i<n; i++){
            s=common(s, strs[i]);
            if(s=="") return s;
        }
        return s;
    }
};