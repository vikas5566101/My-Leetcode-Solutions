class Solution {
public:
    int jump(vector<int>& nums) {
        int i=0, cnt=0, n=nums.size();
        if(n==1) return 0;
        while(i<n){
            if(i+nums[i]>=n-1) return cnt+1;
            
            int next=i+1;
            int next_max=next+nums[next];
            for(int j=i+2; j<=i+nums[i]; j++){
                if(j+nums[j]>=next_max){
                    next=j;
                    next_max=nums[j]+j;
                }
            }
            i=next;
            cnt++;
        }
        return cnt;
    }
};