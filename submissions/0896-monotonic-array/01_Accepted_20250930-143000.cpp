class Solution {
public:
    bool isdecreasing(vector<int>& nums){
        int i=0;
        for(int j =1; j<nums.size();j++){
            if(nums[j]<=nums[i]){}
            else{return false;}
            i++;
        }
        return true;
    }
    bool isincreasing(vector<int>& nums){
        int i=0;
        for(int j =1; j<nums.size();j++){
            if(nums[j]>=nums[i]){}
            else{return false;}
            i++;
        }
        return true;
    }
    bool isMonotonic(vector<int>& nums) {
        return (isdecreasing(nums) || isincreasing(nums));
    }
};