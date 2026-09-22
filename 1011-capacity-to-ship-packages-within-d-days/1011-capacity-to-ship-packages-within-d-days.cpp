class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
      
       int ma=*max_element(weights.begin(),weights.end());
       int sum=0;
       for(int i=0;i<weights.size();i++){
        sum+=weights[i];
       } 
       int low=ma;
       int high=sum;
       while(low<=high){
        int rdays=1;
       int load=0;
       int mid=low+(high-low)/2;
       for(int j=0;j<weights.size();j++){
        if(load+weights[j] <= mid){
            load+=weights[j];
        }
        else{
            load=weights[j];
             rdays++;
        }
       }
        if(rdays <= days){
           high=mid-1;
       }
       else{
        low=mid+1;
       }
     }
       return low;
    }
};