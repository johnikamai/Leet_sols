class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>v;
        map<int,int>mp;
        for(int i=0;i<bulbs.size();i++){
            mp[bulbs[i]]++;
        }
        for(auto i:mp){
            if(i.second%2==1){
                v.push_back(i.first);
            }
        }
        return v;
    }
};