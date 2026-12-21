class Solution {
  public:
    // int solve(int idx,int n,vector<int>& price,vector<vector<int>>& dp){
    //     if(idx==0){
    //         return n*price[0];
    //     }
    //     if(dp[idx][n]!=-1) return dp[idx][n];
    //     int nt=solve(idx-1,n,price,dp);
    //     int t=INT_MIN;
    //     int rod_len=idx+1;
    //     if(rod_len<=n) t=price[idx]+solve(idx,n-rod_len,price,dp);
    //     return dp[idx][n]=max(nt,t);
    // }
    int cutRod(vector<int> &price) {
        // code here
        //Tc-O(n^2) sc-O(n^2+n)
        int n=price.size();
        // vector<vector<int>> dp(n,vector<int>(n+1,-1));
        // return solve(n-1,n,price,dp);
        //Tc-O(n^2) Sc-O(n^2)
        // vector<vector<int>> dp(n,vector<int>(n+1,0));
        // for(int N=1;N<=n;N++) dp[0][N]=N*price[0];
        // for(int idx=1;idx<n;idx++){
        //     for(int N=1;N<=n;N++){
        //         int nt=dp[idx-1][N];
        //         int t=INT_MIN;
        //         int rod_len=idx+1;
        //         if(rod_len<=N) t=price[idx]+dp[idx][N-rod_len];
        //         dp[idx][N]=max(t,nt);
        //     }
        // }
        // return dp[n-1][n];
        //Tc-O(n^2) Sc-O(n)
        vector<int> prev(n+1,0), cur(n+1,0);
        for(int N=1;N<=n;N++) prev[N]=N*price[0];
        for(int idx=1;idx<n;idx++){
            for(int N=1;N<=n;N++){
                int nt=prev[N];
                int t=INT_MIN;
                int rod_len=idx+1;
                if(rod_len<=N) t=price[idx]+cur[N-rod_len];
                cur[N]=max(t,nt);
            }
            prev=cur;
        }
        return prev[n];
    }
};