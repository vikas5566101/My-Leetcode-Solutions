class Solution {
// private:
//     int solve(vector<int>& nums, int target, int right){
//         int cnt=0, left=0;
//         while(left<right){
//             if(nums[left]+nums[right]>target){
//                 cnt+=right-left;
//                 right--;
//             }else left++;
//         }
//         return cnt;
//     }
public:
    int triangleNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size(), ans=0;
        for(int i=n-1; i>=2; i--){
            int cnt=0, left=0,right=i-1;
            while(left<right){
                if(nums[left]+nums[right]>nums[i]){
                    cnt+=right-left;
                    right--;
                }else left++;
            }
            ans+=cnt;
        }
        return ans;
    }
};