class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int>construct(nums2.size());
        stack<int>st;
        for(int i=nums2.size()-1;i>=0;i--){
            if(st.empty()){
                construct[i]=-1;
                st.push(nums2[i]);
            }
            else{
               while(!st.empty() && st.top()<nums2[i]){
                st.pop();
               }
               if(st.empty()){
                construct[i]=-1;
               }
               else{
               construct[i]=st.top();
               }
               st.push(nums2[i]);
            }
        }
        map<int,int>mp;
        for(int i=0;i<nums2.size();i++){
            mp[nums2[i]]=construct[i];
        }
        vector<int>ans;
        for(int i=0;i<nums1.size();i++){
            ans.push_back(mp[nums1[i]]);
        }
        return ans;
    }
};