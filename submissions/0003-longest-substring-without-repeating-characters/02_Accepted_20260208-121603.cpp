class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans=0;
        int n=s.length();
        int i, j;
        for( i=0; i<n; i++){
            unordered_map<char,int> mp;
            for( j=i; j<n; j++){
                if(mp.find(s[j])==mp.end()) {
                    mp[s[j]]=1;
                    ans = max(ans, (int)mp.size());
                }else{
                    break;
                }
            }
        }
        return ans;
    }
};