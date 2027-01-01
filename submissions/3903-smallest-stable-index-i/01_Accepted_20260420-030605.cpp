class Solution {
public:
    int firstStableIndex(vector<int>& nums, int k) {
        int n=nums.size();
        int i=0; 
        int j=n-1;
        int stable=-1;
        int maxi=-1;
        int m=INT_MAX;
        vector<int>mini(n);
        for(int i1=n-1; i1>=0; i1--){
            m=min(m,nums[i1]);
            mini[i1]=m;        
        }
        while(i<n && j>-1){
            maxi=max(maxi,nums[i]);
            if(maxi-mini[i]<=k){
                stable=i;
                break;
            }
            i++;
            j--;
        }
        return stable;
    }
};