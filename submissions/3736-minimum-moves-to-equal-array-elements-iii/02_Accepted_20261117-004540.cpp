class Solution {
public:
    int minMoves(vector<int>& nums) {
        int maxi=0, sum=0;
        for(auto &it: nums){
            maxi=max(maxi,it);
        }
        for(auto &it: nums){
            sum+=maxi-it;
        }
        return sum;
    }
};