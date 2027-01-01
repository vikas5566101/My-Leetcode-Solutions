class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long total=0;
        for(auto it : nums){
            total+=it;
        }
        long long ans=INT_MAX;
        long long prefix=0, suffix=0;
        int ind=-1;
        for(int i=0; i<n; i++){
            prefix+=nums[i];
            suffix=total-prefix;
            long long p_avg=prefix/(i+1);
            long long s_avg=0;
            if(i+1<n) s_avg=suffix/(n-(i+1));
            if(ans>abs(s_avg-p_avg)){
                ind=i;
                ans=min(ans,(abs(s_avg-p_avg)));
            }
        }
        return ind;
    }
};