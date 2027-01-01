class Solution {
public:
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(), position.end());
        int n=position.size();
        int low=1, high=position[n-1];
        int ans=low;
        while(low<=high){
            int mid=low+(high-low)/2;
            int cnt=1, last=position[0];
            for(int i=1; i<n; i++){
                if(position[i]-last>=mid){
                    last=position[i];
                    cnt++;
                }
                if(cnt>m) break;
            }
            if(cnt>=m){
                ans=mid;
                low=mid+1;
            }else high=mid-1;
        }
        return ans;
    }
};