class Solution {
  public:
    // int solve(int idx,int w, vector<int> &val, vector<int> &wt,vector<vector<int>>& dp){
    //     if(idx==0){
    //         if(wt[0]<=w) return val[idx];
    //         return 0;
    //     }
    //     if(dp[idx][w]!=-1) return dp[idx][w];
    //     int take=INT_MIN;
    //     if(wt[idx]<=w) take=val[idx]+solve(idx-1,w-wt[idx],val,wt,dp);
    //     int notTake=solve(idx-1,w,val,wt,dp);
    //     return dp[idx][w]=max(take,notTake);
    // }
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
        // code here
        //Tc-O(2^n) Sc-O(n) ->recursion
        int n=val.size();
        //Tc-O(n*w) Sc-O(n*w+n) ->memoization
        // vector<vector<int>> dp(n,vector<int>(W+1,-1));
        // return solve(n-1,W,val,wt,dp);
        //Tc-O(n*w) Sc-O(n*w)
        // vector<vector<int>> dp(n,vector<int>(W+1,0));
        // for(int i=wt[0];i<=W;i++) dp[0][i]=val[0];
        // for(int i=1;i<n;i++){
        //     for(int j=0;j<=W;j++){
        //         int nt=dp[i-1][j];
        //         int take=INT_MIN;
        //         if(wt[i]<=j) take=val[i]+dp[i-1][j-wt[i]];
        //         dp[i][j]=max(take,nt);
        //     }
        // }
        // return dp[n-1][W];
        //Tc-O(n*w) Sc-O(w)
        // vector<int> prev(W+1,0), cur(W+1,0);
        // for(int i=wt[0];i<=W;i++) prev[i]=val[0];
        // for(int i=1;i<n;i++){
        //     for(int j=0;j<=W;j++){
        //         int nt=prev[j];
        //         int take=INT_MIN;
        //         if(wt[i]<=j) take=val[i]+prev[j-wt[i]];
        //         cur[j]=max(take,nt);
        //     }
        //     prev=cur;
        // }
        // return prev[W];
        vector<int> prev(W+1,0);
        for(int i=wt[0];i<=W;i++) prev[i]=val[0];
        for(int i=1;i<n;i++){
            for(int j=W;j>=0;j--){
                int nt=prev[j];
                int take=INT_MIN;
                if(wt[i]<=j) take=val[i]+prev[j-wt[i]];
                prev[j]=max(take,nt);
            }
        }
        return prev[W];
    }
};