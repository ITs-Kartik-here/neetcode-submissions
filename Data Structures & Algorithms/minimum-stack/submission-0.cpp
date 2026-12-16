class MinStack {
public:
 stack <pair<int,int>>stk; //current value ,min value
    MinStack() {
        //functions niche hai go below bich
    }
    
    void push(int val) {
        if(stk.empty()){
            stk.push({val,val});
        }
        else{ 
           int currmin=stk.top().second;
           stk.push({val,min(val,currmin)});
        }
    }
    
    void pop() {
        stk.pop();
    }
    
    int top() {
        return stk.top().first;
    }
    
    int getMin() {
        return stk.top().second;        
    }
};
