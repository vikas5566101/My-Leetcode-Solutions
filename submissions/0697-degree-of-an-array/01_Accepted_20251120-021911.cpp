class Solution {
public:
    
    int findShortestSubArray(vector<int>& nums) {
        map<int,int>mpp; int ans=INT_MAX;
        int n=nums.size();
        for(int i=0; i<n; i++){
            mpp[nums[i]]++;
        }
        int deg=0;
        for(auto it:mpp) deg=max(deg,it.second);
        for(auto it:mpp){
            if(it.second==deg){
                int val=it.first;
                int i=0; int j=n-1;
                while(i<n && nums[i]!=val) i++;
                while(j>=0 && nums[j]!=val) j--;
                ans=min(ans,j-i+1);
            }
        }
        return ans;
    }
};