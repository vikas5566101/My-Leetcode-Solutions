class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int n=blocks.length();
        int operations=0;
        for(int i=0; i<k; i++){
            if(blocks[i]=='W') operations++;
        }
        if(k==n) return operations;
        int l=0, r=k-1;
        int cnt=operations;
        while(r<n-1){
            if(blocks[l]=='W') cnt--;
            r++;
            l++;
            if(blocks[r]=='W') cnt++;
            operations=min(operations,cnt);
        }
        return operations;
    }
};