class Solution {
private:
    int solve(vector<int>& nums, int target, int right){
        int cnt=0, left=0;
        while(left<right){
            if(nums[left]+nums[right]>target){
                cnt+=right-left;
                right--;
            }else left++;
        }
        return cnt;
    }
public:
    int triangleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size(), cnt=0;
        for(int i=n-1; i>=2; i--){
            cnt+=solve(nums,nums[i],i-1);
        }
        return cnt;
    }
};