class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int>q;
        for(int i=0;i<tickets.size();i++){
           q.push(i);
        }
        // 1 2
        int turns=0;
        while(tickets[k]>0){
            auto it=q.front();
            q.pop();
            tickets[it]--;
            turns++;
            if(tickets[it]!=0){
                q.push(it);
            }
        }
        return turns;
    }
};