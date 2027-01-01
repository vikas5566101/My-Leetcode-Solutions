class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size() ,k=1;
        pair<int,int>last;
        last={nums[0], 1};
        for(int i=1; i<n; i++){
            if(nums[i]==last.first && last.second==2) continue;
            else if(nums[i]==last.first && last.second==1){
                last.second++;
                nums[k]=nums[i];
                k++;
            }else if(nums[i]!=last.first){
                nums[k]=nums[i];
                last={nums[i],1};
                k++;
            }
        }
        return k;
    }
};