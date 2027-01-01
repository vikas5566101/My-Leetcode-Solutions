class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        int n=nums1.size(), maxdiff=0;
        vector<long long>diff(100001,0);
        for(int i=0; i<n; i++){
            int d=abs(nums1[i]-nums2[i]);
            diff[d]++;
            maxdiff=max(maxdiff,d);
        }
        long long k=k1+k2;
        for(int i=maxdiff; i>=1 && k>0; i--){
            int countops=min(diff[i],k);
            diff[i]-=countops;
            diff[i-1]+=countops;
            k-=countops;

        }
        long long sum=0;
        for(long long i=1;i<=maxdiff; i++){
            sum+=((i)*(i)*(diff[i]));
        }
        return sum;
    }
};