class Solution {
public:
    int minAbsoluteDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        for(int i=0;i<n-1; i++){
            for(int j=0; j<n; j++){
                if((nums[i]==1 && nums[j]==2) || nums[i]==2 && nums[j]==1 ) ans.push_back(abs(j-i));
            }
        }
        if(ans.size()==0) return -1;
        else{
            int m=ans[0];
            for(auto it: ans){
                if(it<m) m=it;
            }
            return m;
        }
    }
};