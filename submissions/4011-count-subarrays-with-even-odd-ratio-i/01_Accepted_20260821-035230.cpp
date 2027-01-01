class Solution {
public:
    int countRatioSubarrays(vector<int>& nums, int a, int b) {
        int n=nums.size(), cnt=0;
        for(int i=0; i<n; i++){
            int even=0;
            int odd=0;
            for(int j=i; j<n; j++){
                if(nums[j]&1) odd++;
                else even++;
                if(odd && even*b<=odd*a){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};