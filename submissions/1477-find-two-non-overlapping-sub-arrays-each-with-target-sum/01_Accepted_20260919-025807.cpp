class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int n =arr.size();
        unordered_map<int,int>mp;
        int prefix=0;
        mp[0]=-1;
        vector<int>pre(n,INT_MAX);
        for(int i=0; i<n; i++){
            prefix+=arr[i];
            int req=prefix-target;
            if(mp.find(req)!=mp.end()){
                int len=i-mp[req];
                pre[i]=min(pre[i],len);
            }
            if (i > 0) {
                pre[i] = min(pre[i], pre[i - 1]);
            }
            mp[prefix]=i;
        }

        int suffix=0;
        unordered_map<int,int>mp2;
        mp2[0]=n;
        vector<int>suf(n,INT_MAX);
        for(int i=n-1; i>=0; i--){
            suffix+=arr[i];
            int req=suffix-target;
            if(mp2.find(req)!=mp2.end()){
                int len=mp2[req]-i;
                suf[i]=min(suf[i],len);
            }
            if (i < n - 1) {
                suf[i] = min(suf[i], suf[i + 1]);
            }

            mp2[suffix]=i;
        }
        int ans=INT_MAX;
        for(int i=0; i<n-1; i++){
            if(pre[i]!=INT_MAX && suf[i+1]!=INT_MAX)ans=min(ans,pre[i]+suf[i+1]);
        }
        return ans == INT_MAX ? -1 : ans;


    }
};