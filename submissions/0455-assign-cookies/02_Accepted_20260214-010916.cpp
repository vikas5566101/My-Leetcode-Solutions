class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int m=g.size();
        int n=s.size();
        int cnt=0, l=0;
        for(int i=0; i<m; i++){
            while((l<n) && g[i]>s[l] ) l++;
            if((l<n) && g[i]<=s[l]){
                cnt++;
                l++;
            }
            if(l>=n) break;
        }
        return cnt;
    }
};