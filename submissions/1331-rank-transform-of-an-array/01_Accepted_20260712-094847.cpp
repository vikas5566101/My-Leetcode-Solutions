class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<pair<int,int>>ans;
        int n=arr.size();
        vector<int>nums(n);
        if(n==0) return nums; 
        for(int i=0; i<n; i++) ans.push_back({arr[i],i});
        sort(ans.begin(),ans.end());
        int rank=1, last=ans[0].first;
        nums[ans[0].second]=1;
        for(int i=1; i<n; i++){
            if(ans[i].first==last){
                nums[ans[i].second]=rank;
            }else{
                rank++;
                last=ans[i].first;
                nums[ans[i].second]=rank;
            }
        }
        return nums;
    }
};