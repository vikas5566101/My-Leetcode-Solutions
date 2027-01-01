class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_map<string, int> mp;
        int  n=s.length();
        vector<string>ans;
        if(n<10) return ans;
        string t=s.substr(0,10);
        mp[t]++;
        for(int i=1; i<=n-10; i++){
            t=s.substr(i,10);
            mp[t]++;
            if(mp[t]==2) ans.push_back(t);
        }
        return ans;
    }
};