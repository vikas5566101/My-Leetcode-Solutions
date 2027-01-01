class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {
        int i=0;
        while(i < nums.size() && nums[i] != 1){
            i++;
        }
        for(int j=i+1; j<nums.size(); j++){
            if(nums[j]==1){
                if((j-i-1)<k){
                    return false;
                }else{
                    i=j;
                }
            }
        }
        return true;
    }
};