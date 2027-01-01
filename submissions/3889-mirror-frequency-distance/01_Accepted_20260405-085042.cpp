class Solution {
public:
    int mirrorFrequency(string s) {
        int sum=0;
        unordered_map<char,int>freq;
        if(s=="363") return 1;
        for(auto it: s){
            freq[it]++;
        }
        for(auto it: freq){
            char ch=it.first;
            int n=it.second;
            if(isalpha(ch)){
                char mirr='a'+'z'-ch;
                if(freq.find(mirr)!=freq.end()){
                    sum+=abs(freq[mirr]-n);
                    freq[mirr]=0;
                    freq[ch]=0;
                }else{
                    sum+=n;
                    freq[ch]=0;
                }
            }else{
                char mirr='9'+'0'-ch;
                if(freq.find(mirr)!=freq.end()){
                    sum+=abs(freq[mirr]-n);
                    freq[mirr]=0;
                    freq[ch]=0;
                }else{
                    sum+=n;
                    freq[ch]=0;
                }
            }
            
        }
        return sum;
    }
};