class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        int d=0;
        vector<int>ans;
        for(auto it: seq){
            if(it=='('){
                d++;
                int x=(d&1)?1:0;
                ans.push_back(x);
            }else{
                int x=(d&1)?1:0;
                d--;
                ans.push_back(x);
            }
        }
        return ans;
    }
};