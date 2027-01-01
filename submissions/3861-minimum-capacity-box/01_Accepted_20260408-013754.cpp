class Solution {
public:
    int minimumIndex(vector<int>& capacity, int itemSize) {
        int n=capacity.size();
        int ans=INT_MAX;
        int ind=-1;
        for(int i=0; i<n; i++){
            if(capacity[i]>=itemSize){
                if(ans==INT_MAX){
                    ans=capacity[i];
                    ind=i;
                }else{
                    if(capacity[i]<ans){
                       ans=capacity[i];
                       ind=i;
                    }
                }
            }
        }
        return ind;
    }
};