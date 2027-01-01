class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        int landrides=landStartTime.size();
        int waterrides=waterStartTime.size();
        // taking land rides first and then water rides
        int mini1=INT_MAX;
        for(int i=0; i<landrides; i++){
            int timeinland=landStartTime[i]+landDuration[i];
            for(int j=0; j<waterrides; j++){
                if(timeinland>=waterStartTime[j]){
                    mini1=min(mini1,timeinland+waterDuration[j]);
                }
                else{
                    int gap=waterStartTime[j]-timeinland;
                    mini1=min(mini1,timeinland+waterDuration[j]+gap);
                }
            }
        }
        for(int i=0; i<waterrides; i++){
            int timeinwater=waterStartTime[i]+waterDuration[i];
            for(int j=0; j<landrides; j++){
                if(timeinwater>=landStartTime[j]){
                    mini1=min(mini1,timeinwater+landDuration[j]);
                }else{
                    int gap=landStartTime[j]-timeinwater;
                    mini1=min(mini1,timeinwater+landDuration[j]+gap);
                }
            }
        }
        return mini1;
    }
};