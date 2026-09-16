class Solution {
public:
    int rearrangeCharacters(string s, string target) {
        map<char,int>mp;
        map<char,int>mpp;
        for(char c:s){
           mp[c]++;
        }
        for(char c:target){
            mpp[c]++;
        }
        int ans=100;
        for(char c:target){
            int cnt=mp[c]/mpp[c];
            if(cnt<ans){
                ans=cnt;
            }
        }
        return ans;
    }
};