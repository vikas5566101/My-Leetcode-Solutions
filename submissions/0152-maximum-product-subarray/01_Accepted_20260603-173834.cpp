class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int product=INT_MIN, n=nums.size();
        for(int i=0; i<n; i++){
            int p=1;
            for(int j=i; j<n; j++){
                p*=nums[j];
                product=max(p,product);
            }
        }
        return product;
    }
};