class Solution {
public:
    bool isSelf(int n){
        int n1=n;
        while(n1!=0){
            int rem=n1%10;
            if(rem==0) return false;
            if(n%rem!=0) return false;
            n1=n1/10;
        }
        return true;
    }
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;
        for(int i=left; i<=right;i++){
            if(isSelf(i)) ans.push_back(i);
        }
        return ans;
    }
};