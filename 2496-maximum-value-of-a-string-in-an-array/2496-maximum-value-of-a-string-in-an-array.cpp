class Solution {
public:
    int maximumValue(vector<string>& strs) {
        int ans=0;
        for(string s:strs){
            bool n=true;
             for(char c:s){
                if(!isdigit(c)){
                    n=false;
                    break;
                }
             }
             int v;
             if(n){
                v=stoi(s);
             }
             else{
                v=s.length();
             }
             ans=max(ans,v);
        }
return ans;
    }
};