class Solution {
public:
    bool check(int n){
        int cnt=2;
        for(int j=2; j<=(n+1)/2; j++){
            if(n%j==0) cnt++;
            if(cnt>4) return false;
        }
        if(cnt==4) return true;
        return false;
    }
    int sum(int n){
        int sum=1+n;
        for(int i=2; i<=n/2; i++){
            if(n%i==0) sum+=i;
        }
        return sum;
    }
    int sumFourDivisors(vector<int>& nums) {
        int ans=0;
        for(int i=0; i<nums.size();i++){
            if(check(nums[i])==true){
                ans+= sum(nums[i]);
            }
        }
        return ans;
    }
};