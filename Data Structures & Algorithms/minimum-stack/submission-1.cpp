class MinStack {
    vector<int> st1;
    vector<int> st2;
    int currMin;
public:
    MinStack() {
        currMin = INT_MAX;
    }
    
    void push(int val) {
        st1.push_back(val);
        if(val < currMin)
            currMin = val;
        st2.push_back(currMin);
    }
    
    void pop() {
        st1.pop_back();
        st2.pop_back();
        currMin = st2.empty() ? INT_MAX : st2.back();
    }
    
    int top() {
        return st1[st1.size() - 1];
    }
    
    int getMin() {
        return st2[st2.size() - 1];
    }
};
