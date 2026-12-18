class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int n=nums.size();
        int ma=*max_element(nums.begin(),nums.end());
        int ans=0;

        for(int i=0;i<n;i++){
            vector<int>s(ma+1,0);
            int d=0;
            for(int j=i;j<n;j++){
                if(s[nums[j]] ==0){
                    s[nums[j]]=1;
                    d++;
                }
                ans+=d*d;
            }
        }
        return ans;
    }
};