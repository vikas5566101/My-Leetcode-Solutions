class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int n=arr.size(),cnt=0,l=0;
        float sum=0, avg=0;
        for(int i=0; i<k; i++) sum+=arr[i];
        avg=sum/k;
        if(avg>=threshold) cnt++;
        for(int i=k; i<n; i++){
            sum+=arr[i]-arr[l];
            if(sum/k>=threshold) cnt++;
            l++;
        }
        return cnt;
    }
};