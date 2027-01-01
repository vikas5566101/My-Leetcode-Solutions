class Solution {
private:
    double solve(vector<int>& a, int l, int r) {
        if(l == r) return 1.0;

        int m = (l+r)/2;
        double ans = solve(a,l,m) + solve(a,m+1,r);

        int n = r-m;
        vector<int> mx(n), mn(n);
        vector<double> p(n+1,0), q(n+1,0), s(n+1,0);

        for(int i=0; i<n; i++){
            mx[i] = i ? max(mx[i-1],a[m+1+i]) : a[m+1];
            mn[i] = i ? min(mn[i-1],a[m+1+i]) : a[m+1];

            p[i+1] = p[i] + mx[i];
            q[i+1] = q[i] + 1.0/mn[i];
            s[i+1] = s[i] + (double)mx[i]/mn[i];
        }

        int x=0, y=0, maxi=a[m], mini=a[m];

        for(int i=m; i>=l; i--){
            maxi = max(maxi,a[i]);
            mini = min(mini,a[i]);

            while(x<n && mx[x]<=maxi) x++;
            while(y<n && mn[y]>=mini) y++;

            ans += min(x,y)*(double)maxi/mini;

            if(x>y){
                ans += maxi*(q[x]-q[y]);
            }
            else{
                ans += (p[y]-p[x])/mini;
            }

            ans += s[n]-s[max(x,y)];
        }
        return ans;
    }

public:
    double extremumRatioSum(vector<int>& nums) {
        return solve(nums,0,nums.size()-1);
    }
};