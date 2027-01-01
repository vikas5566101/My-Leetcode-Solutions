class Solution {
private:
    int gc(int n, int m){
        while(n>0 && m>0){
            if(n>m) n=n%m;
            else m=m%n;
        }
        if(n==0) return m;
        return n;
    }
public:
    long long gcdSum(vector<int>& nums) {
        int n=nums.size();
        int maxi=-1;
        vector<int> prefixGcd;
        for(int i=0; i<n; i++){
            if(nums[i]>=maxi) maxi=nums[i];
            prefixGcd.push_back(gc(nums[i],maxi));
        }
        sort(prefixGcd.begin(),prefixGcd.end());
        int j=n-1;
        int i=0;
        long long sum=0;
        while(i<j){
            sum+=gc(prefixGcd[i],prefixGcd[j]);
            i++;
            j--;
        }
        return sum;
    }
};