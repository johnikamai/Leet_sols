class Solution {
public:
    vector<int> decimalRepresentation(int n) {
        vector<int>ans;
        long long f=1;
        while(n > 0){
            int r=n%10;
            if(r>0){
                ans.push_back(r*f);
            }
            f*=10;
            n/=10;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};