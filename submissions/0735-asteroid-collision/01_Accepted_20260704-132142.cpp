class Solution {
public:
    vector<int> asteroidCollision(vector<int>& nums) {
        vector<int>ans;
        int n=nums.size();
        ans.push_back(nums[0]);
        int last=nums[0];
        for(int l=1; l<n; l++){
            if(last<0 || (last>0 && nums[l]>0)){
                ans.push_back(nums[l]);
                last=nums[l];
            }else{
                ans.push_back(nums[l]);
                last=nums[l];
                int l=ans.size()-2;
                while(l>=0 && ans[l]>0 && last<0){
                    if(ans[l]<abs(last)){
                        ans[l]=last;
                        last=ans[l];
                        ans.pop_back();
                        l--;
                    }else if(ans[l]==abs(last)){
                        ans.pop_back();
                        ans.pop_back();
                        l--;
                        if(l>=0)last=ans[l];
                    }
                    else{
                        ans.pop_back();
                        if(l>=0) last=ans[l];
                        else last=-1001;
                    }
                }
            }
        }
        return ans;
    }
};