class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        map<pair<int,int>, int> prev;
        long long count = 0;

        for(int x : nums) {
            map<pair<int,int>, int> curr;

            curr[{x,x}] = 1;

            for(auto it : prev) {
                int gd = gcd(it.first.first, x);
                int bit = it.first.second & x;
                int freq = it.second;

                curr[{gd,bit}] += freq;
            }

            for(auto it : curr) {
                if(it.first.first == it.first.second)
                    count += it.second;
            }

            prev = move(curr);
        }

        return count;
    }
};