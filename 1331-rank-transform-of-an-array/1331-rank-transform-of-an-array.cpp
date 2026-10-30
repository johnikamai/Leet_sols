class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int>a=arr;
        sort(a.begin(),a.end());
        unordered_map<int,int>mp;
        int r=1;
        for(int i:a){
          if(mp.find(i) == mp.end()){
            mp[i]=r;
            r++;
          }
        }
        for(int i=0;i<arr.size();i++){
            arr[i]=mp[arr[i]];
        }
        return arr;
    }
};