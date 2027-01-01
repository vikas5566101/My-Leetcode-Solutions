class Solution {
public:
    int maxNumberOfBalloons(string text) {
        vector<int>freq(5,0);
        for(auto it: text){
            if(it=='b') freq[0]+=2;
            else if(it=='a') freq[1]+=2;
            else if(it=='l') freq[2]+=1;
            else if(it=='o')  freq[3]+=1;
            else if(it=='n') freq[4]+=2;
        }
        int mini=freq[0];
        for(int i=1; i<5; i++) mini=min(mini, freq[i]);
        return mini/2;
    }
};