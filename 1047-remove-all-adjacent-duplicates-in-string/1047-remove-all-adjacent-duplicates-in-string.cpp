class Solution {
public:
    string removeDuplicates(string s) {
       stack<char>st;

       for(char c:s){
        if(!st.empty() && st.top()==c){
            st.pop();
        }
        else{
            st.push(c);
        }
       }   
       string ss="";
       while(!st.empty()){
        ss=st.top()+ss;
        st.pop();
       }

       return ss;
    }
};