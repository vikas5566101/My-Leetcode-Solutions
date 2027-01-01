class Solution {
private:
    int lowerbound(int n, vector<int>& potions, long long success){
        int m=potions.size();
        int low=0, high=m-1, ans=m;
        while(low<=high){
            int mid=low+(high-low)/2;
            long long p=((1ll)*n)*(1ll*potions[mid]);
            if(p>=success){
                ans=mid;
                high=mid-1;
            }else low=mid+1;
        }
        return m-ans;
    }
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        sort(potions.begin(), potions.end());
        int n=spells.size();
        vector<int>nums(n,0);
        for(int i=0; i<n; i++){
            nums[i]=lowerbound(spells[i], potions,success);
        }
        return nums;
    }
};