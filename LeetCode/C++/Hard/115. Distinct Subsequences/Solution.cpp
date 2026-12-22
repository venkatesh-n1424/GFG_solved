class Solution {
public:
    // int solve(int i,int j,string& s,string& t, vector<vector<int>>& dp){
    //     if(j<0) return 1;
    //     if(i<0) return 0;
    //     if(dp[i][j]!=-1) return dp[i][j];
    //     if(s[i]==t[j]) return dp[i][j]=solve(i-1,j-1,s,t,dp)+solve(i-1,j,s,t,dp);
    //     return dp[i][j]=solve(i-1,j,s,t,dp);
    // }
    // int solve(int i,int j,string& s,string& t, vector<vector<int>>& dp){
    //     if(j==0) return 1;
    //     if(i==0) return 0;
    //     if(dp[i][j]!=-1) return dp[i][j];
    //     if(s[i-1]==t[j-1]) return dp[i][j]=solve(i-1,j-1,s,t,dp)+solve(i-1,j,s,t,dp);
    //     return dp[i][j]=solve(i-1,j,s,t,dp);
    // }
    typedef unsigned long long ull;
    int numDistinct(string s, string t) {
        int n=s.size(),m=t.size();
        // vector<vector<int>> dp(n,vector<int>(m,-1));
        // return solve(n-1,m-1,s,t,dp);
        //Tc-O(n*m) Sc-O(n*m+n+m)
        // vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
        // return solve(n,m,s,t,dp);
        //Tc-O(n*m) Sc-O(n*m)
        // vector<vector<ull>> dp(n+1,vector<ull>(m+1,0));
        // for(int i=0;i<=n;i++) dp[i][0]=1;
        // for(int i=1;i<=n;i++){
        //     for(int j=1;j<=m;j++){
        //         if(s[i-1]==t[j-1]) dp[i][j]=dp[i-1][j-1]+dp[i-1][j];
        //         else dp[i][j]=dp[i-1][j];
        //     }
        // }
        // return dp[n][m];
        //Tc-O(n*m) Sc-O(m)
        // vector<ull> prev(m+1,0),cur(m+1,0);
        // prev[0]=cur[0]=1;
        // for(int i=1;i<=n;i++){
        //     for(int j=1;j<=m;j++){
        //         if(s[i-1]==t[j-1]) cur[j]=prev[j-1]+prev[j];
        //         else cur[j]=prev[j];
        //     }
        //     prev=cur;
        // }
        // return prev[m];
        vector<ull> dp(m+1,0);
        dp[0]=1;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=1;j--){
                if(s[i-1]==t[j-1]) dp[j]=dp[j-1]+dp[j];
                else dp[j]=dp[j];
            }
        }
        return dp[m];
    }
};