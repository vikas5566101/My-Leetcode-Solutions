class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        
        int n1=nums1.size();
        int n2 = nums2.size();
        vector<int> ans(n1,-1);
        int j;
        for(int i =0; i<n1;i++){
            j=0;
            j = -1;
            for(int k = 0; k < nums2.size(); k++){
                if(nums2[k] == nums1[i]) {
                    j = k;
                    break;
                }
            }

            for(int  k=j+1; k<n2;k++){
                if(nums2[k]>nums1[i]) {
                    ans[i]=nums2[k];
                    break;
                    }
                else ans[i]=-1;
            }
        }
        return ans;
    }
};