class Solution {
    int solve(int l, int r, int turn ,vector<int>&nums){
        // base case
        if(l>r){
            return 0;
        }
        int score=0;
        if(turn==1){
            int left=nums[l]+solve(l+1, r, 0,nums);
            int right=nums[r]+solve(l,r-1,0,nums);
            score= max(left,right);
        }else{
            int left=-nums[l]+solve(l+1, r, 1,nums);
            int right=-nums[r]+solve(l,r-1,1,nums);
            score= min(left,right);
        }
        return score;
    }
public:
    bool predictTheWinner(vector<int>& nums) {
        int n=nums.size();
        if(~n &1) return true;
        return solve(0,n-1,1,nums)>=0;
    }
};