class Solution {
public:
    bool isAnagram(string s, string t) {
        int n1=s.length();
        int n2=t.length();
        if(n1!=n2) return false;
        map<char,int> mp1;
        map<char,int> mp2;
        for(int i=0; i<n1; i++){
            mp1[s[i]]++;
            mp2[t[i]]++;
        }
        if(mp1.size()!=mp2.size()) return false;
        auto  it1=mp1.begin();
        auto it2=mp2.begin();
        while(it1!=mp1.end()){
            if(it1->first==it2->first){
                if(it1->second==it2->second){
                    it1++;
                    it2++;
                }
                else return false;
            }else return false;
        }
        return true;
    }
};