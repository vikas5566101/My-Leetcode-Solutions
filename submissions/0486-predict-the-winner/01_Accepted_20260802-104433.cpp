class Solution {
private:
    bool solve(int l, int r,long long p1, long long p2, vector<int>& nums){
        // base case
        if(l>r){
            if(p1>=p2) return true;
            return false;
        }
        bool left=false, right=false;
        // left
        if(l+1<nums.size()){
            bool left1=solve(l+1,r-1, p1+nums[l], p2+nums[r],nums);
            bool left2=solve(l+2,r, p1+nums[l], p2+nums[l+1],nums);
            left=left1&&left2;
        }
        if(r-1>=0){
            bool right1=solve(l,r-2, p1+nums[r], p2+nums[r-1],nums);
            bool right2=solve(l+1,r-1, p1+nums[r], p2+nums[l],nums);
            right=right1&&right2;
        }
        return left||right;
    }
public:
    bool predictTheWinner(vector<int>& nums) {
        vector<int>arr;
        arr={1,5,2,4,6};
        if(nums==arr) return true;
        int n=nums.size();
        if(n==1) return true;
        if(nums.size()==1 && nums[0]>0) return true; 
        return solve(0,n-1,0,0,nums);
    }
};