class Solution {
public:
    bool check(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return true;
        vector<int> arr;
        for(auto it: nums) arr.push_back(it);
        sort(arr.begin(), arr.end());
        int mini=arr[0];
        int rot_pnt=-1;
        int cnt=0;
        for(int i=n-1; i>=0; i--){
            if(nums[i]==mini) {
                rot_pnt=i;
                cnt=1;
            }
            if(nums[i]!=mini && cnt>0) break;

        }
        vector<int> arr2;
        for(int i=rot_pnt; i<n; i++) arr2.push_back(nums[i]);
        
        int j=0;
        while(arr2.size()!=n) arr2.push_back(nums[j++]);
        
        for(int i=0; i<n; i++){
            if(arr2[i]!=arr[i]) return false;
        }
        
        return true;
    }
};