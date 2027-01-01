class Solution {
public:
    string addBinary(string a, string b) {
        int n1=a.length()-1, n2=b.length()-1, carry=0;
        string s="";
        while(n1>=0 || n2>=0 || carry){
            int d1=(n1>=0)?(a[n1]-'0') : 0;
            int d2=(n2>=0)?(b[n2]-'0') : 0;
            int d3=(d1+d2+carry)%2;
            carry=(d1+d2+carry)/2;
            s.push_back(char(d3+'0'));
            if(n1>=0) n1--;
            if(n2>=0) n2--;
        }
        reverse(s.begin(),s.end());
        return s;
    }
};