class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        // declaring a max heap 
        priority_queue<int>pq;

        // adding all the stones into heap 
        for(int x : stones){
            pq.push(x);
        }
        while(pq.size()>1){
            int x = pq.top();
            pq.pop();

            int y = pq.top();
            pq.pop();

            if(x!=y){
                pq.push(x-y);
            }
            if(pq.empty()){
                return 0;
            }
        }
        return pq.top();
    }
};
