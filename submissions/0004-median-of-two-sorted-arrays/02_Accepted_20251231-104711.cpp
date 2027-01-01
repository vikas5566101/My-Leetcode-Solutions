class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        vector<int>nums3;
        for(auto it: nums1) nums3.push_back(it);
        for(auto it: nums2) nums3.push_back(it);
        sort(nums3.begin(),nums3.end());
        if((n1+n2)%2==0) return (nums3[((n1+n2)/2)-1]+ nums3[(n1+n2)/2])/2.0;
        else return nums3[(n1+n2)/2];
    }
};