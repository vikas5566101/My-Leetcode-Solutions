class Solution {
public:
    void wiggleSort(vector<int>& nums) {
        int n=nums.size();
        int l=0, r=n/2;
        sort(nums.begin(), nums.end(), greater<int>());
        vector<int>ans(n,-1);
        for(int i=0; i<n; i++){
            if(i&1) ans[i]=nums[l++];
            else ans[i]=nums[r++];
        }
        for(int i=0; i<n; i++){
            nums[i]=ans[i];
        }
    }
};