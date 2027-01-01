class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans=0;
        unordered_map<char,int> mp;
        int n=s.length();
        int i, j;
        for( i=0; i<n; i++){
            for( j=i; j<n; j++){
                if(mp[s[j]]==0) mp[s[j]]+=1;
                else{
                    int m=mp.size();
                    ans=max(ans,m);
                    mp.clear();
                    break;
                }
            }
        }
        int m=mp.size();
        ans=max(ans,m);
        return ans;
    }
};