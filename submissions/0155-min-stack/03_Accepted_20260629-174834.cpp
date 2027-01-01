class MinStack {
private:
    stack<long long> st;
    long long mini;
public:
    MinStack() {
        mini=LLONG_MAX;
    }
    
    void push(int value) {
        if(st.empty()){
            st.push(value);
            mini=value;
        }else{
            if(value>=mini) st.push(value);
            else{
                long long x=2LL*value-mini;
                st.push(x);
                mini=value;
            }
        }
    }
    
    void pop() {
        if(st.top()<mini){
            mini=2LL*mini-st.top();
        }
        st.pop();
        if(st.empty()) mini=LLONG_MAX;
    }
    
    int top() {
        if(st.top()>mini) return st.top();
        return mini;
    }
    
    int getMin() {
        return mini;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */