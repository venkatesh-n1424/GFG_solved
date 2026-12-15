class Solution {
public:
    // int solve(int i,int j,int m,vector<vector<int>>& mat,vector<vector<int>>& dp){
    //     if(j<0 || j>=m) return 1e9;
    //     if(i==0) return mat[i][j];
    //     if(dp[i][j]!=-1) return dp[i][j];
    //     int n=mat[i][j]+solve(i-1,j,m,mat,dp);
    //     int nl=mat[i][j]+solve(i-1,j-1,m,mat,dp);
    //     int nr=mat[i][j]+solve(i-1,j+1,m,mat,dp);
    //     return dp[i][j]=min(n,min(nl,nr));
    // }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        //Tc-O(n^2) Sc-O(n^2+n)
        int m=matrix.size();
        //vector<vector<int>> dp(m,vector<int>(m,-1));
        // int res=INT_MAX;
        // for(int j=0;j<m;j++){
        //     res=min(res,solve(m-1,j,m,matrix,dp));
        // }
        // return res;
        //Tc-O(n^2) Sc-O(n^2)
        // for(int j=0;j<m;j++) dp[0][j]=matrix[0][j];
        // for(int i=1;i<m;i++){
        //     for(int j=0;j<m;j++){
        //         int nl=1e9,nr=1e9;
        //         int n=matrix[i][j]+dp[i-1][j];
        //         if(j>0) nl=matrix[i][j]+dp[i-1][j-1];
        //         if(j<m-1) nr=matrix[i][j]+dp[i-1][j+1];
        //         dp[i][j]=min(n,min(nl,nr));
        //     }
        // }
        // int res=INT_MAX;
        // for(int j=0;j<m;j++) res=min(res,dp[m-1][j]);
        // return res;
        //Tc-O(n^2) Sc-O(n)
        vector<int> dp(m);
        for(int j=0;j<m;j++) dp[j]=matrix[0][j];
        for(int i=1;i<m;i++){
            vector<int> cur(m);
            for(int j=0;j<m;j++){
                int nl=1e9,nr=1e9;
                int n=matrix[i][j]+dp[j];
                if(j>0) nl=matrix[i][j]+dp[j-1];
                if(j<m-1) nr=matrix[i][j]+dp[j+1];
                cur[j]=min(n,min(nl,nr));
            }
            dp=cur;
        }
        int res=INT_MAX;
        for(int j=0;j<m;j++) res=min(res,dp[j]);
        return res;
    }
};