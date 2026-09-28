class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        unordered_set<int>s;
        for(auto i:nums){
            int st=i[0];
            int e=i[1];
            for(int j=st;j<=e;j++){
                s.insert(j);
            }
        }
        return s.size();
    }
};