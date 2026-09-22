class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
       vector<int>ans(temperatures.size(),0);
       stack<int>st;
        for(int i=0;i<temperatures.size();i++){
            while(!st.empty() && temperatures[i]>temperatures[st.top()]){
                int k=st.top();
                st.pop();
                ans[k]=i-k;
            }
            st.push(i);
        }
        return ans;
    }
};