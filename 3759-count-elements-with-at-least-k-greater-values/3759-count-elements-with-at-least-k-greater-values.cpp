class Solution {
public:
    int countElements(vector<int>& nums, int k) {
      if(k==0) return nums.size();
      sort(nums.begin(),nums.end());
      int cnt=0;
      int s=0;
      for(int i=nums.size()-2;i>=0;i--){
        if(nums[i+1]>nums[i]){
            s=nums.size()-i-1;
      }
      if(s>=k){
        cnt++;
      }}
      return cnt;
    }
};