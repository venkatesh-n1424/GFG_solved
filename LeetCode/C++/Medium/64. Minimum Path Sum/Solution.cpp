class Solution {
public:
    // int solve(int i,int j,vector<vector<int>>& grid,vector<vector<int>>& dp){
    //     if(i==0 && j==0) return grid[0][0];
    //     if(dp[i][j]!=-1) return dp[i][j];
    //     int up=INT_MAX,left=INT_MAX;
    //     if(i>0) up=grid[i][j]+solve(i-1,j,grid,dp);
    //     if(j>0) left=grid[i][j]+solve(i,j-1,grid,dp);
    //     return dp[i][j]=min(up,left);
    // }
    int minPathSum(vector<vector<int>>& grid) {
        //Tc-O(mn) Sc-O(m-1+n-1+mn)
        int m=grid.size(),n=grid[0].size();
        // vector<vector<int>> dp(m,vector<int>(n,-1));
        // return solve(m-1,n-1,grid,dp);
        //Tc-O(mn) Sc-(mn);
        // vector<vector<int>> dp(m,vector<int>(n,0));
        // for(int i=0;i<m;i++){
        //     for(int j=0;j<n;j++){
        //         if(i==0 && j==0) dp[i][j]=grid[i][j];
        //         else{
        //             int up=INT_MAX,left=INT_MAX;
        //             if(i>0) up=grid[i][j]+dp[i-1][j];
        //             if(j>0) left=grid[i][j]+dp[i][j-1];
        //             dp[i][j]=min(up,left);
        //         }
        //     }
        // }
        // return dp[m-1][n-1];
        //Tc-O(mn) Sc-(n)
        vector<int> dp(n,0);
        for(int i=0;i<m;i++){
            vector<int> row(n,0);
            for(int j=0;j<n;j++){
                if(i==0 && j==0) row[j]=grid[i][j];
                else{
                    int up=INT_MAX,left=INT_MAX;
                    if(i>0) up=grid[i][j]+dp[j];
                    if(j>0) left=grid[i][j]+row[j-1];
                    row[j]=min(up,left);
                }
            }
            dp=row;
        }
        return dp[n-1];
    }
};