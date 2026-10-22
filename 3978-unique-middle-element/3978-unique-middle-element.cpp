class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int a=nums[nums.size()/2];
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==a){
                cnt++;
            }
        }
        if(cnt>1){
            return false;
        }
        return true;
    }
};