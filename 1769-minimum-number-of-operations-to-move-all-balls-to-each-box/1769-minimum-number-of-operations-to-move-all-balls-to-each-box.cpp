class Solution {
public:
    vector<int> minOperations(string boxes) {
        vector<int>a;

        for(int i=0;i<boxes.size();i++){
            int k=0;
            for(int j=0;j<boxes.size();j++){
                if(boxes[j]=='1'){
                  k+=abs(j-i);
                }
            }
            a.push_back(k);
        }
        return a;
    }
};