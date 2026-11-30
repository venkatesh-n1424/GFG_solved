class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int n=adj.size();
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>> pq;
        pq.push({0,0});
        vector<int> vis(n,0);
        int sum=0;
        while(!pq.empty()){
            vector<int> t=pq.top();
            pq.pop();
            if(vis[t[1]]){
                continue;
            }
            vis[t[1]]=1;
            sum+=t[0];
            for(auto& vec:adj[t[1]]){
                if(!vis[vec[0]]){
                    pq.push({vec[1],vec[0]});
                }
            }
        }
        return sum;
    }
};