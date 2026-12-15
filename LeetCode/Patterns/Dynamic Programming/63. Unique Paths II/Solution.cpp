class Solution {
public:
    // int solve(int i,int j,vector<vector<int>>& grid,vector<vector<int>>& dp){
    //     if(i>=0 && j>=0 && grid[i][j]) return 0;
    //     if(i==0 && j==0) return 1;
    //     if(i<0 || j<0) return 0;
    //     if(dp[i][j]!=-1) return dp[i][j];
    //     return dp[i][j]=solve(i-1,j,grid,dp)+solve(i,j-1,grid,dp);
    // }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m=obstacleGrid.size(),n=obstacleGrid[0].size();
        //Tc-O(mn) Sc-(m-1+n-1+mn)
        // vector<vector<int>> dp(m,vector<int>(n,-1));
        // return solve(m-1,n-1,obstacleGrid,dp);
        //Tc-O(mn) Sc-O(mn)
        // vector<vector<int>> dp(m,vector<int>(n,0));
        // for(int i=0;i<m;i++){
        //     for(int j=0;j<n;j++){
        //         if(i==0 && j==0 && obstacleGrid[i][j]==0) dp[i][j]=1;
        //         else{
        //             int up=0,left=0;
        //             if(i>0 && obstacleGrid[i][j]==0) up=dp[i-1][j];
        //             if(j>0 && obstacleGrid[i][j]==0) left=dp[i][j-1];
        //             dp[i][j]=up+left;
        //         }
        //     }
        // }
        // return dp[m-1][n-1];
        //Tc-O(mn) Sc-O(n)
        vector<int> dp(n,0);
        for(int i=0;i<m;i++){
            vector<int> row(n,0);
            for(int j=0;j<n;j++){
                if(i==0 && j==0 && obstacleGrid[i][j]==0) row[j]=1;
                else{
                    int up=0,left=0;
                    if(i>0 && obstacleGrid[i][j]==0) up=dp[j];
                    if(j>0 && obstacleGrid[i][j]==0) left=row[j-1];
                    row[j]=up+left;
                }
            }
            dp=row;
        }
        return dp[n-1];
    }
};