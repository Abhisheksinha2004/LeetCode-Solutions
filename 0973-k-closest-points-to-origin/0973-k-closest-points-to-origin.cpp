class Solution {
public:

struct cmp{
    bool operator()(pair<int,int>&a,pair<int,int>&b)
    {
        if(a.first!=b.first)
        {
            return a.first<b.first; //max heap
        }
        else{
            return a.second<b.second;
        }
    }
};
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n=points.size();

        priority_queue<pair<int,int>,vector<pair<int,int>>,cmp>pq;

        for(int i=0;i<n;i++)
        {
            int x=points[i][0];
            int y=points[i][1];

            int dis=x*x+y*y;

            pair<int,int>curr={dis,i};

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
        vector<vector<int>>ans;
        while(!pq.empty())
        {
            ans.push_back(points[pq.top().second]);
            pq.pop();

        }
        return ans;
    }
};