class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n=customers.size(),ans=0;
        for(int i=0; i<n; i++){
            if(!grumpy[i]) ans+=customers[i];
        }
        int sum=0;
        for(int i=0; i<minutes; i++){
            if(grumpy[i]) sum+=customers[i];
        }
        int l=0, sum2=sum;
        for(int i=minutes; i<n; i++){
            if(grumpy[i]) sum2+=customers[i];
            if(grumpy[l]) sum2-=customers[l];
            l++;
            sum=max(sum,sum2);
        }
        return ans+sum;
    }
};