class Solution {
public:
    int halveArray(vector<int>& nums) {

        priority_queue<double>pq;
        int n=nums.size();
        double sum=0;
        for(int i=0;i<n;i++)
        {
            pq.push(nums[i]);
            sum+=nums[i];
        }

        double target=sum/2.0;
        double reduce=0;
        int count=0;

        while(reduce<target)
        {
            double element=pq.top();
            pq.pop();
            double newE=element/2.0;
            reduce+=element-newE;
            pq.push(newE);
            count++;
        }
        return count;
        
    }
};