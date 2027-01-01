class Solution {
public:
    int maxProfitAssignment(vector<int>& difficulty, vector<int>& profit, vector<int>& worker) {
        int n=profit.size();
        vector<pair<int,int>>nums;
        for(int i=0;i<n; i++){
            nums.push_back({difficulty[i],profit[i]});
        }
        sort(nums.begin(), nums.end());
        sort(worker.begin(),worker.end());
        int ans=0, i=0, best=0;
        for(int &it: worker){
            while(i<n && it>=nums[i].first){
                best=max(best,nums[i].second);
                i++;
            }
            ans+=best;
        }
        return ans;
    }
};