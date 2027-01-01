class Solution {
private:
    // void solve(int ind, int n, vector<string>& arr, string& s, vector<string>& ans){
    //     // base case
    //     if(arr.size()==4 || ind==n){
    //         if(arr.size()==4 && ind==n){
    //             string s="";
    //             for(auto it: arr){
    //                 s+=it;
    //                 s.push_back('.');
    //             }
    //             s.pop_back();
    //             ans.push_back(s);
    //         }
    //         return;
    //     }

    //     for(int i=ind; i<n ; i++){
    //         if(possible(s,ind,i)){
    //             arr.push_back(s.substr(ind,i-ind+1));
    //             solve(i+1,n,arr,s,ans);
    //             arr.pop_back();
    //         }
    //     }
    // }

    void solve(int ind,int n, int dots,string &arr,string s,vector<string>& ans){
        // base case
        if(ind==n || dots==4){
            if(dots==4 && ind==n){
                arr.pop_back();
                ans.push_back(arr);
            }
            return ;
        }

        for(int i=ind; i<n; i++){
            if(possible(s,ind,i,dots)){
                int oldsize=arr.size();
                arr+=s.substr(ind,i-ind+1);
                arr.push_back('.');
                dots++;
                solve(i+1,n, dots,arr,s,ans);
                arr.resize(oldsize);
                dots--;
            }
        }
    }
    bool possible(string &s,int ind,int i,int dots){
        if(dots>3) return false;
        int cnt=i-ind+1;
        if(cnt>3 || cnt==0 ) return false;
        if(cnt==1) return true;
        if(s[ind]=='0' && cnt>1) return false;
        int m=0;
        for(int j=ind; j<=i; j++){
            m=m*10+s[j]-'0';
        }
        if(m>=0 && m<=255) return true;
        return false;
    }
public:
    vector<string> restoreIpAddresses(string s) {
        int n=s.length();
        vector<string> ans;
        string arr="";
        solve(0,n,0,arr,s,ans);
        return ans;
    }
};