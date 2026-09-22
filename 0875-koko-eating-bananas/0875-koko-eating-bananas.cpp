class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int ma=*max_element(piles.begin(),piles.end());
        int low=1;
        int hi=ma;
        while(low<=ma){
          int mid=low+(ma-low)/2;
          long long hrs=0;
          for(int i:piles){
            hrs+=(i+mid-1)/mid;
          }
          if(hrs<=h){
            hi=mid;
            ma=mid-1;
          }
          else{
            low=mid+1;
          }
        }
        return hi;
    }
};