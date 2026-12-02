class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        int n=adj.size();
        vector<int> color(n,-1);
        queue<int> q;
        q.push(0);
        color[0]=0;
        while(!q.empty()){
            int t=q.front();
            q.pop();
            for(auto& v:adj[t]){
                if(color[v]==-1){
                    color[v]=!(color[t]);
                    q.push(v);
                }
                else if(color[v]==color[t]) return false;
            }
        }
        return true;
    }
};