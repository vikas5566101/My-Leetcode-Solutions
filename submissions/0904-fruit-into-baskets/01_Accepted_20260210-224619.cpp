class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int l=0;
        int ans=0;
        unordered_map<int,int> mp;
        for(int r=0; r<fruits.size(); r++){
           mp[fruits[r]]++;
           if(mp.size()>2){
            int num=fruits[r-1];
            l=r-1;
            while( l>1 &&fruits[l-1]==num) l--;
            mp.erase(fruits[l-1]);
           }
            ans=max(ans,r-l+1); 
        }
        return ans;
    }
};