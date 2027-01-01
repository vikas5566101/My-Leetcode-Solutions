class Solution {
public:
    bool isTrionic(vector<int>& nums) {
        int i=0;
        int n=nums.size();
        int p=0;
        int q=0;
        while(i<n-1){
            if(nums[i]==nums[i+1]) return false;
            else if(nums[i]<nums[i+1]){
                p++;
                i++;
            }else break;
        }
        if(p==0 || p>=n-2) return false;
        q=p;
        while(i<n-1){
            if(nums[i]==nums[i+1]) return false;
            else if(nums[i]>nums[i+1]){
                q++;
                i++;
            }else break;
        }
        if(q>=n-1) return false;
        while(i<n-1){
            if(nums[i]==nums[i+1]) return false;
            else if(nums[i]<nums[i+1]){
                i++;
            }else return false;
        }
        return true;
    }
};