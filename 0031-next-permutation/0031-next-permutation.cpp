class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int ans=-1;
        for(int i=nums.size()-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                ans=i;
                break;
            }
        }
        if(ans!=-1){
            for(int i=nums.size()-1;i>ans;i--){
                if(nums[i] > nums[ans]){
                swap(nums[ans],nums[i]);
                break;
                }
            }
        }
        reverse(nums.begin()+ans+1,nums.end());
    }
};