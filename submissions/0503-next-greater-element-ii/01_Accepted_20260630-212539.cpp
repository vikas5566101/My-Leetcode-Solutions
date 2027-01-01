class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n,-1);
        for(int i=0; i<n; i++){
            int j=(i+1)%n;
            while(j!=i && nums[j]<=nums[i]){
                j=(j+1)%n;
            }
            if(j!=i) ans[i]=nums[j];
        }
        return ans;
    }
};