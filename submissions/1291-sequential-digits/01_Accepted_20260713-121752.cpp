class Solution {
private:
    pair<int, int> digits(int n){
        string s=to_string(n);
        return {s.length(), s[0]-'0'};
    }
    int first(int n, int x){
        int rem=x;
        int m=n;
        while(n){
            rem++;
            if(rem==10) return INT_MAX;
            x=x*10+(rem);
            n--;
        }
        return x;
    }
public:
    vector<int> sequentialDigits(int low, int high) {
        auto it = digits(low);
        int n=it.first, x=it.second;
        x=first(n-1,x);
        if(x==INT_MAX) {
            n++;
            x=first(n-1,1);
        }
        vector<int>ans;
        while(x<=high){
            if(x>=low) ans.push_back(x);
            int rem=x%10;
            if(rem!=9){
                x%=(int)(pow(10,n-1));
                x=(x*10+rem+1);
            }else{
                n++;
                x=first(n-1,1);
            }
        }
        return ans;
    }
};