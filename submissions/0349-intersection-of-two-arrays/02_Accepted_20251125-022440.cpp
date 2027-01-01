class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        unordered_set<int>st;
        vector<int>ans;
        unordered_map<int,int>mpp;
        for(int i=0;i<n1; i++){
            if(mpp.find(nums1[i])==mpp.end()){
                mpp[nums1[i]]++;
            }
        }
        for(int i=0; i<n2;i++){
            
            if(mpp.find(nums2[i])!=mpp.end()) st.insert(nums2[i]);
        }
        
        for(auto it:st) ans.push_back(it);
        return ans;
    }
};