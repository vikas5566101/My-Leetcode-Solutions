class Solution {
public:
    int maximumTastiness(vector<int>& price, int k) {
        sort(price.begin(), price.end());
        int n=price.size();
        int low=1, high=price[n-1]-price[0];
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            int cnt=1, last=price[0];
            for(int i=1; i<price.size(); i++){
                if(price[i]-last>=mid){
                    cnt++;
                    last=price[i];
                }
                if(cnt>=k) break;
            }
            if(cnt>=k){
                ans=mid;
                low=mid+1;
            }else high=mid-1;
        }
        return ans;
    }
};