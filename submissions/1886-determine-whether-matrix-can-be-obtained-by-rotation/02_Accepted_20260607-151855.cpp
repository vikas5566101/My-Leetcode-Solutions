class Solution {
private:
    void rotate90(vector<vector<int>>& mat,vector<vector<int>>& rot1){
        int n=mat.size();
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                rot1[i][j] = mat[n - j - 1][i];
            }
        }
        return;
    }
public:
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {
        int n=mat.size();
        if(mat==target) return true;
        vector<vector<int>>rot1(n,vector<int>(n,0));
        rotate90(mat,rot1);
        if(target==rot1) return true;
        vector<vector<int>>rot2(n,vector<int>(n,0));
        rotate90(rot1,rot2);
        if(target==rot2) return true;
        vector<vector<int>>rot3(n,vector<int>(n,0));
        rotate90(rot2,rot3);
        if(target==rot3) return true;

        return false;
    }
};