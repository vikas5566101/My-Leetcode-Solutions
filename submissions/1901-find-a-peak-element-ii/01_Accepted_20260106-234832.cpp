class Solution {
public:
    int findRow(const vector<vector<int>>& arr, int col){
        int index=0;
        int maxi=arr[0][col];
        for(int i=1; i<arr.size(); i++){
            if(arr[i][col]>maxi){
                maxi=arr[i][col];
                index=i;
            }
        }
        return index;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int clm=mat[0].size();
        int low=0;
        int high=clm-1;
        vector<int> ans={0,0};
        while(low<=high){
            int mid=(low+high)/2;
            // find row no. of max element in that column
            int rowNo=findRow(mat, mid);
            int left=mid-1>=0?mat[rowNo][mid-1]:-1;
            int right=mid+1<clm?mat[rowNo][mid+1]:-1;
            if(left<mat[rowNo][mid] && mat[rowNo][mid]>right){
                ans[0]=rowNo;
                ans[1]=mid;
                return ans;
            }
            else if(left>mat[rowNo][mid]) high=mid-1;
            else if(mat[rowNo][mid]<right) low=mid+1;
            else low=mid+1;
        }
        return ans;
    }
};