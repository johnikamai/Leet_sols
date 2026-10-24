class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        int m=gifts.size();
        while(k--){
            int ind=0;
            for(int i=1;i<m;i++){
                if(gifts[i] > gifts[ind]){
                    ind=i;
                }
            }
            gifts[ind]=sqrt(gifts[ind]);
        }
        long long sum=0;
        for(int i=0;i<m;i++){
            sum+=gifts[i];
        }
        return sum;
    }
};