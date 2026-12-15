class Solution {
public:
    // int solve(int i,int j,int n,vector<vector<int>>& tri,vector<vector<int>>& dp){
    //     if(i==n-1) return tri[i][j];
    //     if(dp[i][j]!=-1) return dp[i][j];
    //     int d=INT_MAX,da=INT_MAX;
    //     d=tri[i][j]+solve(i+1,j,n,tri,dp);
    //     da=tri[i][j]+solve(i+1,j+1,n,tri,dp);
    //     return dp[i][j]=min(d,da);
    // }
    int minimumTotal(vector<vector<int>>& triangle) {
        //Tc-O(n^2) Sc-O(n+n^2)
        int n=triangle.size();
        // vector<vector<int>> dp(n,vector<int>(n,-1));
        // return solve(0,0,n,triangle,dp);
        //Tc-O(n^2) sc-O(n^2)
        // vector<vector<int>> dp(n,vector<int>(n));
        // for(int j=0;j<n;j++) dp[n-1][j]=triangle[n-1][j];
        // for(int i=n-2;i>=0;i--){
        //     for(int j=i;j>=0;j--){
        //         int d=triangle[i][j]+dp[i+1][j];
        //         int da=triangle[i][j]+dp[i+1][j+1];
        //         dp[i][j]=min(d,da);
        //     }
        // }
        // return dp[0][0];
        //Tc-O(n^2) sc-O(n)
        vector<int> dp(n);
        for(int j=0;j<n;j++) dp[j]=triangle[n-1][j];
        for(int i=n-2;i>=0;i--){
            vector<int> cur(n);
            for(int j=i;j>=0;j--){
                int d=triangle[i][j]+dp[j];
                int da=triangle[i][j]+dp[j+1];
                cur[j]=min(d,da);
            }
            dp=cur;
        }
        return dp[0];
    }
};