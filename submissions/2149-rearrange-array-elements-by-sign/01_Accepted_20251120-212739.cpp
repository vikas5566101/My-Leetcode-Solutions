class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        queue<int>positive;
        queue<int>negative;
        for(auto it: nums){
            if(it>=0) positive.push(it);
            else negative.push(it);
        }
        for(int i=0; i<nums.size(); i++){
            if(i%2==0){
                int temp=positive.front();
                nums[i]=temp;
                positive.pop();
            }
            else{
                int temp=negative.front();
                nums[i]=temp;
                negative.pop(); 
            }
        }
        return nums;
    }
};