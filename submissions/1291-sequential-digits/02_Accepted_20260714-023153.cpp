class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        string s="123456789";
        int k=to_string(low).length();
        vector<int>ans;
        while(k<=9){
            for(int i=0; i<=9-k; i++){
                int a=stoi(s.substr(i,k));
                if(a>=low && a<=high) ans.push_back(a);
                else if(a>high) break;
            }
            
            k++;
        }
        return ans;
    }
};