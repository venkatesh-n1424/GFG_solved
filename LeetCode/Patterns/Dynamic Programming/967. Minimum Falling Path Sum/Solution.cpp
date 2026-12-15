class Solution {
public:
    int solve(int i,int j,int n,vector<vector<int>>& mat,vector<vector<int>>& dp){
        if(i==n) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int b=INT_MAX,dl=INT_MAX,dr=INT_MAX;
        b=mat[i][j]+solve(i+1,j,n,mat,dp);
        if(j>0) dl=mat[i][j]+solve(i+1,j-1,n,mat,dp);
        if(j<n-1) dr=mat[i][j]+solve(i+1,j+1,n,mat,dp);
        return dp[i][j]=min(b,min(dl,dr));
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int res=INT_MAX;
        for(int i=0;i<n;i++){
            vector<vector<int>> dp(n,vector<int>(n,-1));
            res=min(res,solve(0,i,n,matrix,dp));
        }
        return res;
    }
};