class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size(),maxi=0;
        unordered_set<int>st;
        for(auto it: nums) st.insert(it);
        for(auto it: st){
            if(st.find(it-1)==st.end()){
                int cnt=1;
                int x=it;
                while(st.find(x+1)!=st.end()){
                    x++;
                    cnt++;
                }
                maxi=max(maxi,cnt);
            }
        }
        return maxi;
    }
};