class MinStack {
public:
    vector<pair<int,int>> vec;
    MinStack() {
        
    }
    
    void push(int value) {
        if(vec.empty()) 
            vec.push_back({value, value});
        else {
            int minimum=min(vec.back().second, value);
            vec.push_back({value, minimum});
        }
    }
    
    void pop() {
        if(!vec.empty())
            vec.pop_back();
    }
    
    int top() {
        return vec.back().first;
    }
    
    int getMin() {
        return vec.back().second;
    }
};

