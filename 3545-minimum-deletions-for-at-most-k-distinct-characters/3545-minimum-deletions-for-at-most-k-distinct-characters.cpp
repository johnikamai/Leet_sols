class Solution {
public:
    int minDeletion(string s, int k) {
        int fq[26]={0};
        for(char c:s){
            fq[c-'a']++;
        }
        sort(fq,fq+26);

        int ans=0;
        for(int i=0;i<26-k;i++){
            ans+=fq[i];
        }
        return ans;
    }
};