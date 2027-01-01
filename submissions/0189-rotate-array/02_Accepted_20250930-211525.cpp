class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k%=nums.size();
        vector<int> temp(k);
        int j=0;
        for(int i=nums.size()-k;i<nums.size();i++){
            temp[j]=nums[i];
            j++;
        }
        for(int i=nums.size()-1; i>=k; i--){
            nums[i]=nums[i-k];
        }
        for(int i=0; i<k; i++){
            nums[i]=temp[i];
        }


        // reverse(nums.begin(),nums.end());
        // reverse(nums.begin(), nums.begin()+k);
        // reverse(nums.begin()+k, nums.end());
    }
};