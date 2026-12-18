class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> stk;
        vector <int >result (temperatures.size() , 0);
        for(int i = 0 ; i<temperatures.size() ; i++){
            while(!stk.empty() && temperatures[i] > temperatures[stk.top()]){
                int day=stk.top();
                stk.pop();
                result[day]=i-day;
            }
            stk.push(i);
        }
        return result;
        
    }
};
