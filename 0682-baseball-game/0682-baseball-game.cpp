class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>st;
        int ans;
        for(string s:operations){
            if(s=="D"){
                int l=st.top();
                st.push(2*l);
            }
            else if(s=="C"){
                st.pop();
            }
            else if(s=="+"){
                int a=st.top();
                st.pop();
                int b=st.top();
                st.push(a);
                st.push(a+b);
            }
            else{
                st.push(stoi(s));
            }
        }
        int add=0;
        while(!st.empty()){
           add+=st.top();
           st.pop();
        }
        return add;
    }
};