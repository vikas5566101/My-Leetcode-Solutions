class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();
        vector<int>ans(2);
        for(int i=0; i<n-1; i++){
            int rem=target-numbers[i];
            int low=i+1,high=n-1;
            while(low<=high){
                int mid=(low+high)/2;
                if(numbers[mid]==rem) return {i+1,mid+1};
                else if(numbers[mid]>rem) high=mid-1;
                else low=mid+1;
            }
        }
        return {};
    }
};