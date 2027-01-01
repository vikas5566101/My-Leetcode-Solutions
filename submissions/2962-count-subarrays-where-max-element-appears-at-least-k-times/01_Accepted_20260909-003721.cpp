class Solution {
public:
    long long countSubarrays(vector<int>& nums, int k) {
        int n=nums.size(), maxi=INT_MIN,cnt=0;
        for(auto it: nums) maxi=max(maxi,it);
        // unordered_map<int,int>mp;
        // mp[0]=1;
        // int prefixCnt=0;
        // for(int i=0; i<n; i++){
        //     if(nums[i]==maxi) prefixCnt++;
        
        //     int extra=prefixCnt-k;
        //     while(extra>=0){
        //         cnt+=mp[extra];
        //         extra--;
        //     }
        //     mp[prefixCnt]++;
        // }
        // return cnt;

        //using sliding window
        int l=0;
        long long ans=0;
        for(int r=0; r<n; r++){
            if(nums[r]==maxi) cnt++;
                while(cnt>=k){
                    if(nums[l]==maxi) cnt--;
                    l++;
                }
                ans+=l;
            
        }
        return ans;
    }
};