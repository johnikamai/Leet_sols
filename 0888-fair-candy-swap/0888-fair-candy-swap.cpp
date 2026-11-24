class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        int sum=0;
        int add=0;
        vector<int>hi;
        
        for(int i:aliceSizes){
           sum+=i; 
        }
        for(int j:bobSizes){
            add+=j;
        }
      for(int i:aliceSizes){
        for(int j:bobSizes){
            if(sum-i+j==add-j+i){
                return {i,j};
            }
        }
      }
      return {};
    }
};