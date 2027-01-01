class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n=nums.size(), maxi=INT_MIN, mini=INT_MAX, maxi_index=-1, mini_index=-1;
        for(int i=0; i<n; i++){
            if(nums[i]<mini){
                mini=nums[i];
                mini_index=i;
            }
            if(nums[i]>maxi){
                maxi=nums[i];
                maxi_index=i;
            }
        }
        n=n-1;
        // both deleted from front;
        int k1=max(mini_index,maxi_index)+1;
        // both deleted from back;
        int k2=max(n-mini_index,n-maxi_index)+1;

        // one deleted from front and one from back;
        int k3=min(mini_index,maxi_index) + min(n-mini_index,n-maxi_index)+2;

        return min({k1,k2,k3});

    }
};