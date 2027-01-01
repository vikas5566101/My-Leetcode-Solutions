class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {
        int n=profit.size();
        vector<pair<int,int>>nums;
        for(int i=0;i<n; i++){
            nums.push_back({difficulty[i],profit[i]});
        }
        sort(nums.begin(), nums.end());
        int m=0;
        for(auto &it: nums){
            m=max(m, it.second);
            it.second=m;
        }
        int ans=0;
        for(int it: worker){
            // for each worker i will do binary search in nums and find the index for which the difficulty is just greater than the it
            int low=0, high=n-1; 
            while(low<=high){
                int mid=(low+high)/2;
                if(nums[mid].first<=it) low=mid+1;
                else high=mid-1;
            }
            if(high>=0 && nums[high].first<=it) ans+=nums[high].second; 
        }
        return ans;
    }
};