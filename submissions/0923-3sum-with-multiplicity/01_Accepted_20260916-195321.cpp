class Solution {

public:
    int threeSumMulti(vector<int>& arr, int target) {
        sort(arr.begin(), arr.end());
        int n=arr.size(), mod=1e9+7, cnt=0;
        // brute force
        // for(int i=0; i<n-2; i++){
        //     for(int j=i+1; j<n-1; j++){
        //         for(int k=j+1; k<n; k++){
        //             if(arr[i]+arr[j]+arr[k] ==target) {
        //                 cnt++;
        //                 cnt%=mod;
        //             }
        //         }
        //     }
        // }

        // using two pointers
        for(int i=0; i<n; i++){
            int required=target-(arr[i]);
            if(required<0) break;
            int l=i+1, r=n-1;
            while(l<r){
                if(arr[l]+arr[r] > required) r--;
                else if(arr[l]+arr[r]< required) l++;
                else{
                    int n=0, m=0, left=arr[l], right=arr[r];
                    if(left==right){
                        int c=r-l;
                        cnt+=((c*(c+1))/2);
                        cnt%=mod;
                        l=r;
                    }
                    else{
                        while(arr[l]==left && l<r){
                            n++;
                            l++;
                        }
                        l--;
                        while(arr[r]==right && l<r){
                            m++;
                            r--;
                        }
                        l++;
                        cnt+=(m*n);
                        cnt%=mod;
                    }
                }

            }

        }        
        return cnt%mod;
    }
};  