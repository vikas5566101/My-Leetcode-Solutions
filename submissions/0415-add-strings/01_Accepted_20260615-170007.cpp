class Solution {
public:
    string addStrings(string num1, string num2) {
        int n1=num1.length()-1, n2=num2.length()-1, carry=0;
        string s="";
        while(n1>=0 || n2>=0 || carry){
            int d1=(n1>=0)?(num1[n1]-'0') : 0;
            int d2=(n2>=0)?(num2[n2]-'0') : 0;
            int d3=(d1+d2+carry)%10;
            carry=(d1+d2+carry)/10;
            s.push_back(char(d3+'0'));
            if(n1>=0) n1--;
            if(n2>=0) n2--;
        }
        reverse(s.begin(),s.end());
        return s;
    }
};