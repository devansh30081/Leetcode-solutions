class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;
        vector<int>ans;
        for(auto x : asteroids){
           bool destroyed = false;
           while(!st.empty() && st.top()>0 && x <0){
            if(abs(x)>st.top()){
                st.pop();
                continue;
            }
            else if(abs(x)==st.top()){
                st.pop();
            }
            destroyed=true;
            break;
           }
           if(!destroyed){
             st.push(x);
           }
        }
          while(!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        
        
        return ans;
    }
};