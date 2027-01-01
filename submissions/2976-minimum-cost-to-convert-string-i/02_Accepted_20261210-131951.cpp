class Solution {
// private:
//     long long cost_by_bellmanford( char target, int nodes,vector<long long>& dist,vector<char>& original, vector<char>& changed, vector<int>& cost){
        
//         for(int i=0; i<25; i++){
//             bool updated=false;
//             for(int i=0; i<nodes; i++){
//                 int u=original[i]-'a';
//                 int v=changed[i]-'a';
//                 int c=cost[i];
//                 if(dist[u]!=INT_MAX && dist[u]+c<dist[v]){
//                     dist[v]=dist[u]+c;
//                     updated=true;
//                 }
//             }
//             if(updated==false) break;
//         }
//         return dist[target-'a']==INT_MAX?-1:dist[target-'a'];
//     }
public:
    long long minimumCost(string source, string target, vector<char>& original, vector<char>& changed, vector<int>& cost) {
        int n=source.size(), nodes=original.size();
        long long sum=0;
        vector<vector<long long>>matrix(26, vector<long long>(26,INT_MAX));
        for(int i=0; i<26; i++) matrix[i][i]=0;
        for(int i=0; i<nodes; i++){
            long long u=original[i]-'a', v=changed[i]-'a', c=cost[i];
            matrix[u][v]=min(c, matrix[u][v]);
        }
        for(int via=0; via<26; via++){
            for(int i=0; i<26; i++){
                for(int j=0; j<26; j++){
                    if(matrix[i][via]!=INT_MAX && matrix[via][j]!=INT_MAX){
                        matrix[i][j]=min(matrix[i][j], matrix[i][via]+matrix[via][j]);
                    }
                    
                }
            }
        }
        for(int i=0; i<n; i++){
            int u=source[i]-'a', v=target[i]-'a';
            if(matrix[u][v]==INT_MAX) return -1;
            sum+=matrix[u][v]; 
        }
        return sum;
    }
};