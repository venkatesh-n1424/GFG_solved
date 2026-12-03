class Solution {
  public:
    bool graphColoring(vector<vector<int>> &adj, int m) {
        // code here
        int V=adj.size();
        vector<int> color(V,-1);
        function<bool(int,int)> pos=[&](int n,int c){
            for(auto& v:adj[n]){
                if(color[v]==c) return false;
            }
            return true;
        };
        function<bool(int)> fun=[&](int n){
            if(n==V) return true;
            for(int i=0;i<m;i++){
                if(pos(n,i)){
                    color[n]=i;
                    if(fun(n+1)) return true;
                    color[n]=-1;
                }
            }
            return false;
        };
        return fun(0);
    }
};