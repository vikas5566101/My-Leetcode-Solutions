class Solution {
public:
    int minLength(vector<int>& nums, int k) {
        int n=nums.size();
        int len=INT_MAX, sum=0;
        int i=0, j=0;
        unordered_map<int,int> mp;
        while(j<n && i<n){
           if(mp[nums[j]]==0){
               sum+=nums[j];
           }
           mp[nums[j]]++;
           while(sum>=k){
               len=min(len, j-i+1);
               mp[nums[i]]--;
               if(mp[nums[i]]==0){
                   sum-=nums[i];
               }
               i++;
           }
           j++;    
        }
        if(len<INT_MAX) return len;
        return -1;
    }
};