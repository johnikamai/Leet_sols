class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int>v;
      for(int i=0;i<prices.size();i++){
        bool fl=false;
        for(int j=i+1;j<prices.size();j++){
            if(prices[j]<=prices[i]){
                v.push_back(prices[i]-prices[j]);
                fl=true;
                break;
            }
           
        }
        if(!fl){
            v.push_back(prices[i]);
        }
      }  
      return v;
    }
};