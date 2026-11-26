class Solution {
public:
    bool canAliceWin(int n) {
      for(int i=10; ;i--){
        int k=i;
        if(n<k){
            return i%2==1;
        }
        n-=k;
      }
    }
};