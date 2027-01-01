class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        vector<int>nums3;
        int i=0;
        int j=0;
        int cnt=0;
        int n3=n1+n2;
        while(i<n1 && j<n2 ){
            if(nums1[i]<=nums2[j]){
                nums3.push_back(nums1[i++]);
                cnt++;
                if(cnt==(n3/2)+1) break;
            }
            else if(nums1[i]>nums2[j]){
                nums3.push_back(nums2[j++]);
                cnt++;
                if(cnt==(n3/2)+1) break;
            }
        }
        while(i<n1 && cnt!=(n3/2)+1){
            nums3.push_back(nums1[i++]);
            cnt++;
            if(cnt==(n3/2)+1) break;
        }
        while(j<n2 && cnt!=(n3/2)+1 ){
            nums3.push_back(nums2[j++]);
            cnt++;
            if(cnt==(n3/2)+1) break;
        }
        if(n3%2==0) return (nums3[cnt-1]+ nums3[cnt-2])/2.0;
        else return nums3[(cnt)-1];
    }
};