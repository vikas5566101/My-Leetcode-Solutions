class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.length(), m=s2.length();
        unordered_map<char, int> mp;
        for(auto &c: s1) mp[c]++;
        unordered_map<char,int>mp2=mp;
        int l=0, r=0;
        while(r<m){
            while(r<m && mp2.find(s2[r])!=mp2.end()){
                mp2[s2[r]]--;
                if(mp2[s2[r]]==0) mp2.erase(s2[r]);
                r++;
            }
            if(mp2.size()==0) return true;
            mp2=mp;
            l++;
            if(mp.find(s2[l])!=mp.end()) r=l;
            else{
                l=r;
                r++;
            }
        }
        return false;
    }
};