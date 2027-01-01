class Solution {
private:
    bool ifodd(vector<int>& nums , set<int>& odd,int n){
        for(int x:nums){
            if(x%2==0){
                if((x-*odd.begin())<=0) return false;
            }
        }
        return true;
    }
    bool ifeven(vector<int>& nums, set<int> & odd, int n){
        for(int x: nums){
            if(x&1) {
                if((x-*odd.begin())<=0) return false;
            }
        }
        return true;
    }
public:
    bool uniformArray(vector<int>& nums1) {
        int n=nums1.size();
        set<int>odd;
        for(auto it: nums1){
            if(it&1) odd.insert(it);
        }
        if(odd.size()==n) return true;
        if(ifodd(nums1,odd,n) || ifeven(nums1,odd,n)) return true;
        return false;
    }
};