class Solution {
public:
    int minSumOfLengths(vector<int>& arr, int target) {
        int n =arr.size();
        unordered_map<int,int>mp,mp2;
        int prefix=0;
        int suffix=0;
        mp[0]=-1;
        mp2[0]=n;
        vector<int>pre(n,INT_MAX), suf(n, INT_MAX);
        for(int i=0; i<n; i++){
            int j=n-i-1;
            prefix+=arr[i];
            suffix+=arr[j];
            int req=prefix-target;
            int req2=suffix-target;
            if(mp.find(req)!=mp.end()){
                int len=i-mp[req];
                pre[i]=min(pre[i],len);
            }
            if(mp2.find(req2)!=mp2.end()){
                int len=mp2[req2]-(j);
                suf[j]=min(suf[j],len);
            }
            if (i > 0) {
                pre[i] = min(pre[i], pre[i - 1]);
            }
            if (j< n - 1) {
                suf[j] = min(suf[j], suf[j+ 1]);
            }
            mp[prefix]=i;
            mp2[suffix]=j;
        }
        // int suffix=0;
        // unordered_map<int,int>mp2;
        // mp2[0]=n;
        // vector<int>suf(n,INT_MAX);
        // for(int i=n-1; i>=0; i--){
        //     suffix+=arr[i];
        //     int req=suffix-target;
        //     if(mp2.find(req)!=mp2.end()){
        //         int len=mp2[req]-i;
        //         suf[i]=min(suf[i],len);
        //     }
        //     if (i < n - 1) {
        //         suf[i] = min(suf[i], suf[i + 1]);
        //     }

        //     mp2[suffix]=i;
        // }
        int ans=INT_MAX;
        for(int i=0; i<n-1; i++){
            if(pre[i]!=INT_MAX && suf[i+1]!=INT_MAX)ans=min(ans,pre[i]+suf[i+1]);
        }
        return ans == INT_MAX ? -1 : ans;
    }
};