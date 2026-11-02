class Solution {
public:
    int maxDigitRange(vector<int>& nums) {
       int maxi=-1,sum=0;
       for(int i:nums){
         int n=i;
         int mind=9,maxd=0;
         while(n>0){
            int r=n%10;
            mind=min(mind,r);
            maxd=max(maxd,r);
            n/=10;
         }
    int ran=maxd-mind;
    if(ran>maxi){
        maxi=ran;
        sum=i;
    }
    else if(maxi==ran){
      sum+=i;
    }
       }
       return sum;
    }
};