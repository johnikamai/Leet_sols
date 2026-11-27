class Solution {
public:
    vector<int> minBitwiseArray(vector<int>& nums) {
        vector<int>ans;
        for(int i:nums){
            int hi=-1;
            for(int j=0;j<i;j++){
                if((j | (j+1))==i){
                    hi=j;
                    break;
                }
            }
            ans.push_back(hi);
        }
        return ans;
    }
};