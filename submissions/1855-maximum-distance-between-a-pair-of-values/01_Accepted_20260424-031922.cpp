class Solution {
public:
    int maxDistance(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        int maxi=0;
        // for(int i=0; i<n1; i++){
        //     for(int j=i; j<n2; j++){
        //         if(nums1[i]<=nums2[j]) maxi=max(maxi, j-i);
        //     }
        // }
        int i=0,  j=0;
        while(i<n1 && j<n2){
            if(nums1[i]>nums2[j]) i++;
            else {
                maxi=max(maxi, j-i);
                j++;
            }
        }
        return maxi;
    }
};