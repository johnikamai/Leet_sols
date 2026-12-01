class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int a=0;
        for(int i:nums){
            a^=i;
        }
        int ans=a^k;
        int cnt=0;
        while(ans > 0){
            cnt+=(ans&1);
            ans >>=1;
        }
        return cnt;
    }
};