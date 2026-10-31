class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {

        int c=0;
        for(string i:words1){
            int cnt=0,cn=0;
            for(string j:words1){
               if(i==j){
                cnt++;
               }
            }
            for(string j:words2){
                  if(i==j){
                      cn++;
                  }
            }
            if(cnt==1 && cn==1){
                 c++;
            }
        }
        return c;

         }

};