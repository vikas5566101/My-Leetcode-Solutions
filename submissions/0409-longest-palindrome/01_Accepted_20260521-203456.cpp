class Solution {
public:
    int longestPalindrome(string s) {
        int n=s.length(), ans=0, odd=0;
        unordered_map<char,int>mp;
        for(auto it: s){
            mp[it]++;
        }
        for(auto it: mp){
            int n=it.second;
            if(n%2!=0 && odd==0){
                ans+=n;
                odd=1;
            }
            else  ans+=2*(n/2);
        }
        return ans;
    }
};