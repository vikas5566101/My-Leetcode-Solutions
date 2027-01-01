class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans=0;
        unordered_map<char,int> mp;
        int l=0,r=0,n=s.length();
        while(r<n){
            mp[s[r]]++;
            while(mp[s[r]]>1){
                mp[s[l]]--;
                l++;
            }
            ans=max(r-l+1,ans);
            r++;
        }
        return ans;
    }
};