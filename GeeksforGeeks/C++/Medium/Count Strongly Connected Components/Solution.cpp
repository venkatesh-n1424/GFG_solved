class Solution {
  public:
    int countSCC(vector<vector<int>>& adj) {
        // code here
        //TC-O(3*(V+E)) sc-O(2V)
        int V=adj.size();
        stack<int> st;
        vector<int> vis(V,0);
        function<void(int)> dfs1=[&](int i){
            vis[i]=1;
            for(auto& v:adj[i]){
                if(!vis[v]) dfs1(v);
            }
            st.push(i);
        };
        for(int i=0;i<V;i++){
            if(!vis[i]) dfs1(i);
        }
        vector<vector<int>> adjt(V);
        for(int i=0;i<V;i++){
            vis[i]=0;
            for(auto& v:adj[i]){
                adjt[v].push_back(i);
            }
        }
        function<void(int)> dfs2=[&](int i){
            vis[i]=1;
            for(auto& v:adjt[i]){
                if(!vis[v]) dfs2(v);
            }
        };
        int scc=0;
        while(!st.empty()){
            int t=st.top();
            st.pop();
            if(!vis[t]){
                scc++;
                dfs2(t);
            }
        }
        return scc;
    }
};