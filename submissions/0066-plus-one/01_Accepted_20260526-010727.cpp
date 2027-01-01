class Solution {
public:
    vector<int> plusOne(vector<int>& nums) {
        int n=nums.size();
        if(nums[n-1]!=9){
            nums[n-1]++;
            return nums;
        }
        int carry=1,i=n-2;
        nums[n-1]=0;
        while(i>=0 && carry){
            if(nums[i]!=9){
                nums[i]+=1;
                carry=0;
            }else{
                nums[i]=0;
                carry=1;
            }
            i--;
        }
        if(carry) nums.insert(nums.begin(), 1);
        return nums;
    }
};