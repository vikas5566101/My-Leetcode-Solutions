class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int cnt=0;
        int f=0;
        while( f<nums.size() && nums[f]!=val){
            f++;
        }
        for(int i=0; i<nums.size(); i++){
            if(nums[i]!=val){
                cnt++;
                if(i>f){
                    swap(nums[i],nums[f]);
                    f++;
                }
            }
        }
        return cnt;
    }
};