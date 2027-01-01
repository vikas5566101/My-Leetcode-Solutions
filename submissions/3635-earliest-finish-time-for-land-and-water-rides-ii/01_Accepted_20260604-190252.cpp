class Solution {
private:
    int mini(vector<int>&arr){
        int minim=INT_MAX;
        for(auto it: arr) minim=min(minim,it);
        return minim;
    }
public:
    int earliestFinishTime(vector<int>& landSt, vector<int>& landDur, vector<int>& waterSt, vector<int>& waterDur) {
        int n1=landSt.size();
        int n2=waterSt.size(), m1=INT_MAX, m2=INT_MAX;

    
        vector<int>landSum(n1), waterSum(n2);
        for(int i=0; i<n1; i++) landSum[i]=landSt[i]+landDur[i];
        for(int i=0; i<n2; i++) waterSum[i]=waterSt[i]+waterDur[i];

        // taking land rides first and then water rides
        int minilandsum=mini(landSum);
        for(int i=0; i<n2; i++){
            if(waterSt[i]<=minilandsum) m1=min(m1, minilandsum+waterDur[i]);
            else m1=min(m1,waterSt[i]+waterDur[i] );
        }

        int miniwatersum=mini(waterSum);
        for(int i=0; i<n1; i++){
            if(landSt[i]<=miniwatersum) m2=min(m2, miniwatersum+landDur[i]);
            else m2=min(m2,landSt[i]+landDur[i]);
        }
        return min(m1,m2);
    }
};