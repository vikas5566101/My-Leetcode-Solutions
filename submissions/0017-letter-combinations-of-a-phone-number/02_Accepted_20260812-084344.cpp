class Solution {
private:
    void solve(int ind, string& temp, string& digits, vector<string>& arr, vector<string>& ans){
        if(ind==digits.size()){
            ans.push_back(temp);
            return;
        }
        char ch=digits[ind];
        string t=arr[int(ch-'0')];
        for(auto it: t){
            temp.push_back(it);
            solve(ind+1, temp, digits,arr,ans);
            temp.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        int n=digits.size();
        vector<string>ans;
        vector<string>arr(10);
        arr={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        string temp="";
        solve(0,temp, digits, arr,ans);
        return ans;
    }
};