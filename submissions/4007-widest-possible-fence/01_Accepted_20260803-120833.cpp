class Solution {
public:
    int maximumWidth(vector<int>& nums) {
        int n=nums.size(), a=1;
        unordered_map<long long, int>freq;
        for(auto it: nums){
            freq[it]++;
            a=max(a,freq[it]);
        }
        // i cannot loop through the map with indices so i am converting it into vector<pair>
        vector<pair<long long,int>>ans;
        for(auto it: freq) ans.push_back({it.first,it.second});

        int m=ans.size();
        for(int i=0;i<m; i++){
            for(int j=i; j<m; j++){
                long long t=ans[i].first+ans[j].first;
                // if i and j are same means we are adding same elemnts freq
                if(i==j) freq[t]+=(ans[i].second)/2;
                else{
                    freq[t]+=min(ans[i].second, ans[j].second);
                }
                a=max(a,freq[t]);
            }
        }
        return a;
    }
};