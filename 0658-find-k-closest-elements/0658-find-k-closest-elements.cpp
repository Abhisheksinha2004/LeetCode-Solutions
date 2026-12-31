class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
struct cmp{
    bool operator()(pair<int,int>&a,pair<int,int>&b)
    {
        if(a.first!=b.first)
        {
            return a.first<b.first;
        }
        else{
            return a.second<b.second;
        }
    }
};
        priority_queue<pair<int,int>,vector<pair<int,int>>,cmp>pq;
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            int close=abs(arr[i]-x);
            int element=arr[i];
            pair<int,int>curr={close,element};

            if(pq.size()<k)
            {
                pq.push(curr);
                continue;
            }
            else{
                pq.push(curr);
                pq.pop();
            }
        }
        vector<int>ans;
        while(!pq.empty())
        {
            ans.push_back(pq.top().second);
            pq.pop();
        }
        sort(ans.begin(),ans.end());
        return ans;
        
    }
};