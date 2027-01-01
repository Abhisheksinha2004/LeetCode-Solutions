class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {

        priority_queue<int>pq;
        int sum=0;

        for(int i=0;i<piles.size();i++)
        {
            pq.push(piles[i]);
            sum+=piles[i];
        }

        for(int i=0;i<k;i++)
        {
            int element=pq.top();
            pq.pop();

            int removed=element/2;
            int newEl=element-removed;
             
            pq.push(newEl);
            sum-=removed;
           
        }
        return sum;

        
    }
};