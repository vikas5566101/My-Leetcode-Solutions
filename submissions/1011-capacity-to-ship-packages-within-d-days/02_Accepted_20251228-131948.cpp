class Solution {
public:
    long long sum(vector<int>& weights){
        long long a=0;
        for(auto it:weights) a+=it;
        return a;
    }
    bool possible(vector<int>& weights, int days, long long i){
        long long cnt=0;
        int d=1;
        for(auto it: weights){
            if(cnt+it<=i) cnt+=it;
            else{
                d++;
                cnt=it;
            }
            if(d>days) return false;
        }
        return true;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        long long low=*max_element(weights.begin(),weights.end());
        long long high=sum(weights);
        long long ans=-1;
        while(low<=high){
            long long mid=(low+high)/2;
            if(possible(weights,days,mid)==true){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};