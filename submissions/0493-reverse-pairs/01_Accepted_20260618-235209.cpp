class Solution {
private:
    int mergesort(int low, int high,vector<int>&nums){
        if(low>=high) return 0;
        int mid=(low+high)/2;
        int left=mergesort(low,mid, nums);
        int right=mergesort(mid+1,high, nums);
        int cnt=count(low,mid,high,nums);
         merge(low,mid,high,nums);
         return left+right+cnt;
    }

    int count(int low, int mid, int high, vector<int>& nums){
        int left=low, right=mid+1, cnt=0;
        while(left<=mid){
             while (right <= high &&
                   (long long)nums[left] > 2LL * nums[right]) {
                right++;
            }
            cnt += right - (mid + 1);
            left++;
        }
        return cnt;
    }

    void merge(int low, int mid, int high, vector<int>& nums){
        int left=low, right=mid+1;
        vector<int>temp;
        while(left<=mid && right<=high){
            if(nums[left]<nums[right]){
                temp.push_back(nums[left++]);
            }
            else{
                temp.push_back(nums[right]);
                right++;
            }
        }
        while(left<=mid) temp.push_back(nums[left++]);
        while(right<=high) temp.push_back(nums[right++]);
        for(int i=0; i<temp.size(); i++){
            nums[i+low]=temp[i];
        }
        return ;
    }
public:
    int reversePairs(vector<int>& nums) {
        int n=nums.size();
        return mergesort(0,n-1,nums);
    }
};