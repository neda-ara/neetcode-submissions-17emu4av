class MinStack {
    stack<int> stk;
    stack<int> minStk;

   public:
    MinStack() {}

    void push(int val) {
        stk.push(val);
        int min_v = minStk.empty() ? val : min(minStk.top(), val);
        minStk.push(min_v);
    }

    void pop() {
        stk.pop();
        minStk.pop();
    }

    int top() { return stk.top(); }

    int getMin() { return minStk.top(); }
};
