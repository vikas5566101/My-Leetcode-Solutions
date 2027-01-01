class Solution {
private:
    priority_queue<int, vector<int>, greater<int>>large;
    priority_queue<int> small;
    unordered_map<int,int> delayed;
    int k;
    int largesize=0;
    int smallsize=0;
    void insert(int x){
        if(large.empty() || x >= large.top()){
            large.push(x);
            largesize++;
        } 
        else{
            small.push(x);
            smallsize++;
        }
        balance();
    }
    void balance(){
        if(smallsize>largesize){
            large.push(small.top());
            largesize++;
            smallsize--;
            small.pop();
            prunesmall();
        }
        if(largesize>smallsize+1){
            small.push(large.top());
            largesize--;
            smallsize++;
            large.pop();
            pruneLarge();
        }
    }
    void prunesmall(){
        while(!small.empty()){
            int num=small.top();
            if(delayed.count(num) && delayed[num]>0){
                delayed[num]--;
                if(delayed[num]==0) delayed.erase(num);
                small.pop();
            }
            else break;
        }
    }
    void pruneLarge() {
        while (!large.empty()) {
            int num = large.top();

            if (delayed.count(num) && delayed[num] > 0) {
                delayed[num]--;
                if (delayed[num] == 0)
                    delayed.erase(num);
                large.pop();
            }
            else
                break;
        }
    }
    void erase(int num) {

        delayed[num]++;

        if (num >= large.top()) {
            largesize--;
            if(num == large.top()) pruneLarge();
        }
        else {
            smallsize--;
            if (!small.empty() && num == small.top()) prunesmall();
        }
        balance();
    }


    double getmedian(){
        if(k&1) return (double)(large.top());
        return ((double)(small.top()) + (double)(large.top()))/2.0;
    }
public:
    vector<double> medianSlidingWindow(vector<int>& nums, int window) {
        int n=nums.size();
        k=window;
        vector<double>medians;
        for(int i=0; i<k; i++){
            insert(nums[i]);
        }
        medians.push_back(getmedian());
        int l=0;
        for(int i=k; i<n; i++){
            insert(nums[i]);
            erase(nums[l]);
            l++;
            medians.push_back(getmedian());
        }
        return medians;
    }
};