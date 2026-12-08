class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<int>a;
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
        }
        long long add=0;
        long long tot=0;
        long long k;
        for(int i=0;i<nums.size();i++){
        add+=nums[i];
        tot=sum-add;
        if(i==nums.size()-1){
            k=abs(add/(i+1));
        }
        else{
           k=llabs((add/(i+1)) - (tot/(nums.size()-i-1)));
        }
           a.push_back(k);     
        }  
        int mini=a[0]; 
        int ans=0;
       for(int i=1;i<nums.size();i++){
        if(a[i]<mini){
            mini=a[i];
            ans=i;
        }
       }
       return ans;
    }
};