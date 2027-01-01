class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n=arr.size();
        int high=arr[n-1];
        vector<int>ans;
        unordered_map<int,int>mpp;
        for(int i=0;i<n; i++){
            mpp[arr[i]]++;
        }
        for(int i=1; i<=high; i++){
            if(mpp.find(i)==mpp.end()) ans.push_back(i);
        }
        int m=ans.size();
        if(m==0) return high+k;
        else if(k<=m) return ans[k-1]; 
        else{
            return high+(k-m);
        }
        
    }
};