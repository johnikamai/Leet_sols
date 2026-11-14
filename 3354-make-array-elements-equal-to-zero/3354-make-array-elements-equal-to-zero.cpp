class Solution {
public:
    int countValidSelections(vector<int>& nums) {
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                int l=0,r=0;
                for(int j=0;j<i;j++){
                    l+=nums[j];
                }
                for(int j=i+1;j<nums.size();j++){
                    r+=nums[j];
                }
                if(l==r){
                    cnt+=2;
                }
                else if(abs(l-r)==1){
                    cnt++;
                }
            }
        } 
        return cnt;
    }
};