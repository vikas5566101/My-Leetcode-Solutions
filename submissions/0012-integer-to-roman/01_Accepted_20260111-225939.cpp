class Solution {
public:
    string intToRoman(int num) {
        vector<int> val={1000,900,500,400,100,90,50,40,10,9,5,4,1};
        vector<string> st={"M","CM","D","CD","C","XC","L","XL","X","IX","V","IV","I"};
        string ans="";
        for(int i=0;i<val.size(); i++){
            if(num/val[i]!=0){
                int freq=num/val[i];
                while(freq--) ans+=st[i];
                num=num%val[i];
            }else continue;
        }
        return ans;
    }
};