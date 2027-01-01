class Solution {
public:
    vector<int> scoreValidator(vector<string>& events) {
        int score=0, counter=0 ;
        for(auto it: events){
            if(counter <10){
                if(it=="WD" || it=="NB") score++;
                else if(it=="W") counter++;
                else score+=stoi(it);
            }else break;
        }
        vector<int> ans;
        
        ans.push_back(score);
        ans.push_back(counter);
        return ans;
    }
};