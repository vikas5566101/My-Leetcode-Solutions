class Solution {
public:
    int check(int n){
        if(n<6) return 0;
        int cnt=2;
        int sum=1+n;
        for(int j=2; j*j<=(n); j++){
            if(n%j==0){
                cnt+=1;
                sum+=j;
                if(n/j!=j){
                    cnt++;
                    sum+=n/j;
                }
                if(cnt>4) return 0;
            }
        }
        if(cnt==4) return sum;
        return 0;
    }
    
    int sumFourDivisors(vector<int>& nums) {
        int ans=0;
        for(int i=0; i<nums.size();i++){
            ans+=check(nums[i]);
        }
        return ans;
    }
};