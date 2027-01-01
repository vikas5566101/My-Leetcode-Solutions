class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.length(), m=s2.length();
        if(n>m) return false;
        unordered_map<char, int> mp;
        for(auto &c: s1) mp[c]++;
        unordered_map<char, int> mp2;
        mp2=mp;
        for(int i=0; i<n; i++){
            mp2[s2[i]]--;
        }
        bool ok=true;
        for(auto it: mp2){
            if(it.second!=0){
                ok=false;
                break;
            }
        }
        if(ok) return true;
        
        int l=0;
        for(int r=n; r<m; r++){
            mp2[s2[r]]--;
            mp2[s2[l]]++;
            bool ok = true;
            for(auto it: mp2){
                if(it.second!=0){
                    ok=false;
                    break;
                }
            }
            if(ok) return true;
            l++;
        }
        return false;
    }
};