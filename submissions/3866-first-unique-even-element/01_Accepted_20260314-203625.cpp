class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {
        vector<pair<int,int>>freq(100+1,{0,-1});
        int n=nums.size();
        for(int i=0; i<n; i++){
            if(nums[i]%2==0){
                freq[nums[i]].first++;
                if(freq[nums[i]].second==-1){
                    freq[nums[i]].second=i;
                }
            }
        }
        vector<pair<int,int>> freq2;
        for(auto it: freq){
            if(it.first==1) freq2.push_back(it);
        }
        vector<int>arr;
        if(freq2.size()){
            for(int i=0; i<freq2.size(); i++){
            arr.push_back(freq2[i].second);
        }
        }
        sort(arr.begin(),arr.end());
        if(arr.size()) return nums[arr[0]];
        return -1;
    }
};