class Solution {
public:
    int matchPlayersAndTrainers(vector<int>& players, vector<int>& trainers) {
        int n1=players.size(), n2=trainers.size(),l=0,r=0,cnt=0;
        sort(players.begin(), players.end());
        sort(trainers.begin(), trainers.end());

        while(l<n1 && r<n2){
            if(players[l]<=trainers[r]){
                cnt++;
                l++;
            }
            r++;
        }
        return cnt;
    }
};