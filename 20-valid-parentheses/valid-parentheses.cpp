class Solution {
public:
    bool isValid(string s) {
        bool flag=true;
        stack<char>st;
        for(auto x : s){
            if(x=='(' || x=='{' || x=='['){
                st.push(x);
            }
            else{
                if(x==')' &&  !st.empty() && st.top()=='('){
                    st.pop();
                }
                else if(x=='}' && !st.empty()  && st.top()=='{'){
                    st.pop();
                }
                else if(x==']' &&  !st.empty() && st.top()=='['){
                    st.pop();
                }
                else{
                    flag=false;
                }

            }
        }
        if(st.empty() && flag){
            return true;
        }
        else{
            return false;
        }
    }
};