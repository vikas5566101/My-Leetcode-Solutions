class Solution {
public:
    long long sum(vector<int>& weights){
        long long a=0;
        for(auto it:weights) a+=it;
        return a;
    }
    bool possible(vector<int>& weights, int days, long long i){
        long long cnt=0;
        int d=0;
        for(auto it: weights){
            cnt+=it;
            if(cnt==i){
                d+=1;
                cnt=0;
            }
            if(cnt>i){
                d+=1;
                cnt=0;
                cnt+=it;
            }
            if(d>days) return false;
        }
        if(cnt) d++;
        if(d>days) return false;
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