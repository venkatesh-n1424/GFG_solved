class Solution {
public:
    // int solve(int i,int j,int m,int n,vector<vector<int>>& dp){
    //     if(i==0 && j==0) return 1;
    //     if(i<0 || j<0) return 0;
    //     if(dp[i][j]!=-1) return dp[i][j];
    //     return dp[i][j]=solve(i-1,j,m,n,dp)+solve(i,j-1,m,n,dp);
    // }
    int uniquePaths(int m, int n) {
        //Tc-O(nm) SC-O(m-1+n-1+mn)->path length+dp array
        //vector<vector<int>> dp(m,vector<int>(n,-1));
        // vector<vector<int>> dp(m,vector<int>(n,0));
        // return solve(m-1,n-1,m,n,dp);
        //Tc-O(mn) Sc-O(mn)
        // dp[0][0]=1;
        // for(int i=0;i<m;i++){
        //     for(int j=0;j<n;j++){
        //         if(i>0 || j>0){
        //             if(i>0){
        //                 dp[i][j]=dp[i-1][j];
        //             }
        //             if(j>0) dp[i][j]+=dp[i][j-1];
        //         }
        //     }
        // }
        //return dp[m-1][n-1];
        //Tc-O(mn) Sc-O(n);
        vector<int> dp(n,0);
        for(int i=0;i<m;i++){
            vector<int> row(n,0);
            for(int j=0;j<n;j++){
                if(i==0 && j==0){
                    row[j]=1;
                }
                else{
                    int up=0,left=0;
                    up=dp[j];
                    if(j>0) left=row[j-1];
                    row[j]=up+left;
                }
            }
            dp=row;
        }
        return dp[n-1];
    }
};