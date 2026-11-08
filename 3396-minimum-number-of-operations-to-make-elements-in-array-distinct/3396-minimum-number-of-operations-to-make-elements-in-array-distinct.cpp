class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int cnt=0;
        while(!nums.empty()){
            set<int>s(nums.begin(),nums.end());

            if(s.size()==nums.size()){
                return cnt;
            }
            int i=INT_MAX;
            i=min(3,(int)nums.size());
            nums.erase(nums.begin(),nums.begin()+i);
            cnt++;
        }
        return cnt;
    }
};