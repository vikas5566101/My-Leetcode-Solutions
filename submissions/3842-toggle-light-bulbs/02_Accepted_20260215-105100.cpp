class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101]={0};
        for(int i : bulbs) arr[i]^=1;
        vector<int>ans;
        for(int i=0; i<101; i++){
            if(arr[i]) ans.push_back(i);
        }
        return ans;
    }
};