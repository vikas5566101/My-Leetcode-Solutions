class Solution {
public:
    bool isFind(vector<int>& nums, int num){
        for(int i=0; i<nums.size(); i++){
            if(nums[i]==num) return true;
        }
        return false;
    }
    int findFinalValue(vector<int>& nums, int original) {
        while( isFind(nums, original)){
            original=original*2;
        }
        return original;
    }
};