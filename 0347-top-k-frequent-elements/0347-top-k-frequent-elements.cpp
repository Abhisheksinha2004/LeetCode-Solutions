class Solution {
public:
struct cmp{
    bool operator()(pair<int,int>&a,pair<int,int>&b)
    {
        if(a.first!=b.first){
            return a.first>b.first;
        }
        else{
            return a.second>b.second;
        }
    }

};
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>f;
        priority_queue<pair<int,int>,vector<pair<int,int>>,cmp>pq;

        for(int i=0;i<n;i++)
        {
            f[nums[i]]++;
        }

        for(auto i:f)
        {
            int element=i.first;
            int frq=i.second;

            pair<int,int>curr={frq,element};

            if(pq.size()<k)
            {
                pq.push(curr);
            }
            else if(curr.first<pq.top().first)
            {
                continue;
            }
            else{
                pq.pop();
                pq.push(curr);
            }
        }
        vector<int>ans;
        while(!pq.empty())
        {
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
        
    }
};