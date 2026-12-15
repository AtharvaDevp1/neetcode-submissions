class MinStack {
public:
stack<int> st,stmin;


    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if(stmin.empty()){
            stmin.push(val);
        }
        else{ 
        if(stmin.top()<val) stmin.push(stmin.top());
        else stmin.push(val);
        }
    }
    
    void pop() {
      st.pop();
      stmin.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return stmin.top();
    }
};
