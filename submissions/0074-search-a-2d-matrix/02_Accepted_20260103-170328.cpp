class Solution {
public:
    bool check(vector<int>& arr, int target){
        int low=0;
        int high=arr.size()-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(arr[mid]==target) return true;
            else if(arr[mid]<target) low=mid+1;
            else high= mid-1;
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if(matrix.empty() || matrix[0].empty()) return false;
        int low=0;
        int row=matrix.size();
        int clmns=matrix[0].size();
        int high=row-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(matrix[mid][0]<=target && target <= matrix[mid][clmns-1]){
                return check(matrix[mid], target);
            }
            else if(matrix[mid][0]>target) high=mid-1;
            else low=mid+1;
        }
        return false;
    }
};