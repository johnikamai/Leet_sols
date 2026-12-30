class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
      unordered_map<string,int>ans;
for(auto &i:arr){
    ans[i]++;
}
for(auto &i:arr){
    if(ans[i] == 1){
        k--;
        if(k==0){
            return i;
        }
    }  
}
return "";
    }
};