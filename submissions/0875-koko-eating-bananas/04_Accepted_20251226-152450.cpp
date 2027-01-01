class Solution {
public:
    long long hour(vector<int>&arr,int n){
        long long a=0;
        for(int i=0; i<arr.size(); i++){
            a+=(arr[i]+n-1)/n;
        }
        return a;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        long long ans=INT_MAX;
        while(low<=high){
            int mid=low+((high-low)/2);
            long long sum=hour(piles,mid);
            if(sum<=h){
                ans=mid;
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
    }
};