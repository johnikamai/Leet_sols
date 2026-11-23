class Solution {
public:
    int dominantIndices(vector<int>& nums) {
        int n=nums.size();
        int sum=0,cnt=0;
        for(int i=n-2;i>=0;i--){
            sum+=nums[i+1];
            if(nums[i]*(n-1-i) > sum){
                cnt++;
            }
        }
      return cnt;
    }
};