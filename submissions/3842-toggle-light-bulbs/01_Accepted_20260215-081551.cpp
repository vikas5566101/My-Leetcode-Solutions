class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101]={0};
        int n=bulbs.size();
        for(int i=0; i<n; i++){
            int ind=bulbs[i];
            if(arr[ind]==0){
                arr[ind]=1;
            }else{
                arr[ind]=0;
            }
        }
        vector<int>ans;
        for(int i=0; i<101; i++){
            if(arr[i]==1) ans.push_back(i);
        }
        return ans;
    }
};