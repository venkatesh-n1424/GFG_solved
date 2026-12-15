class Solution {
public:
    int solve(int i,int j,int m,vector<vector<int>>& mat,vector<vector<int>>& dp){
        if(j<0 || j>=m) return 1e9;
        if(i==0) return mat[i][j];
        if(dp[i][j]!=-1) return dp[i][j];
        int n=mat[i][j]+solve(i-1,j,m,mat,dp);
        int nl=mat[i][j]+solve(i-1,j-1,m,mat,dp);
        int nr=mat[i][j]+solve(i-1,j+1,m,mat,dp);
        return dp[i][j]=min(n,min(nl,nr));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int m=matrix.size();
        // vector<vector<int>>& dp(m,vector<int>(m,-1));
        
        int res=INT_MAX;
        for(int j=0;j<m;j++){
            vector<vector<int>> dp(m,vector<int>(m,-1));
            res=min(res,solve(m-1,j,m,matrix,dp));
        }
        return res;
    }
};