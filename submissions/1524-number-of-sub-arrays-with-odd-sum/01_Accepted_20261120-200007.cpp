class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int n=arr.size();
        int mod=1e9+7;
        int count=0, odd_sum=0, even_sum=0;
        long long sum=0;
        for(int i=0; i<n; i++){
            sum+=arr[i];
            if(sum%2){
                odd_sum+=1;
                count+=(1+even_sum);
            }else{
                even_sum+=1;
                count+=odd_sum;
            }
            count=count%mod;
        }

        return count;
        
    }
};