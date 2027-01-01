class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        vector<int>nums3;
        int i=0;
        int j=0;
        while(i<n1 && j<n2){
            if(nums1[i]<=nums2[j]){
                nums3.push_back(nums1[i]);
                i++;
            }
            else if(nums1[i]>nums2[j]){
                nums3.push_back(nums2[j]);
                j++;
            }
        }
        while(i<n1){
            nums3.push_back(nums1[i]);
            i++;
        }
        while(j<n2){
            nums3.push_back(nums2[j]);
            j++;
        }
        if((n1+n2)%2==0) return (nums3[((n1+n2)/2)-1]+ nums3[(n1+n2)/2])/2.0;
        else return nums3[(n1+n2)/2];
    }
};