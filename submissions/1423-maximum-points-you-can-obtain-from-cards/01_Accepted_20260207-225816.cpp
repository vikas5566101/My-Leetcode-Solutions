class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int rs=0;
        int ls=0;
        int sum=0;
        int j=cardPoints.size()-1;
        for(int i=0; i<k; i++) rs+=cardPoints[i];
        sum=rs;
        k-=1;
        while(k>=0){
            ls+=cardPoints[j--];
            rs-=cardPoints[k--];
            sum=max(sum,rs+ls);
        }
        return sum;
     }
};