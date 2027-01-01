class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        int maxi=nums[0];
        int n=nums.size();
        for(int i=1; i<n;i++){
            maxi=max(maxi, nums[i]);
        };
        vector<int> hash(maxi+1,0);
        for(int i=0; i<n; i++){
            hash[nums[i]]+=1;
        }
        int ans=0;
        for(int i=1; i<=maxi; i++){
            if(hash[i]==2){
                ans^=i;
            }
        }
        return ans;
        
    }
};