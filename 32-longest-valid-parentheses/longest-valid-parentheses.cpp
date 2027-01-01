class Solution {
public:
    int longestValidParentheses(string t) {
        int maxm=0;
       
        
        stack<int>s;
        s.push(-1);
        for(int i=0;i<t.size();i++){
            if(t[i]=='('){
                s.push(i);
            }
            else{
                s.pop();
                if(s.empty()){
                    s.push(i);
                }
                else{
                    maxm=max(maxm,i-s.top());
                }
            }
        }
        return maxm;
    }
};