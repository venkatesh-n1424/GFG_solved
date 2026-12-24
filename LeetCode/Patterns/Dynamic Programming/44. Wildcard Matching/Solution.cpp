class Solution {
public:
    // bool solve(int i,int j,string& s,string& p,vector<vector<int>>& dp){
    //     if(i==0 && j==0) return true;
    //     if(j==0) return false;
    //     if(i==0){
    //         for(int idx=j;j>0;j--) if(p[j-1]!='*') return false;
    //         return true;
    //     }
    //     if(dp[i][j]!=-1) return dp[i][j];
    //     if(s[i-1]==p[j-1] || p[j-1]=='?') return dp[i][j]=solve(i-1,j-1,s,p,dp);
    //     if(p[j-1]=='*') return dp[i][j]=solve(i,j-1,s,p,dp) || solve(i-1,j,s,p,dp);
    //     return false;
    // }
    bool isMatch(string s, string p) {
        int n=s.size(),m=p.size();
        //Tc-O(n*m) sc-O(n*m+n+m)
        // vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
        // return solve(n,m,s,p,dp);
        //Tc-O(n*m) sc-O(n*m)
        // vector<vector<bool>> dp(n+1,vector<bool>(m+1,false));
        // dp[0][0]=true;
        // for(int i=1;i<=n;i++) dp[i][0]=false;
        // for(int j=1;j<=m;j++){
        //     bool flag=true;
        //     for(int jj=1;jj<=j;jj++){
        //         if(p[jj-1]!='*'){
        //             flag=false;
        //             break;
        //         }
        //     }
        //     dp[0][j]=flag;
        // }
        // for(int i=1;i<=n;i++){
        //     for(int j=1;j<=m;j++){
        //         if(s[i-1]==p[j-1] || p[j-1]=='?') dp[i][j]=dp[i-1][j-1];
        //         else if(p[j-1]=='*') dp[i][j]=dp[i][j-1] || dp[i-1][j];
        //     }
        // }
        // return dp[n][m];
        //Tc-O(n*m) sc-O(m)
        vector<bool> prev(m+1,false), cur(m+1,false);
        prev[0]=true;
        for(int j=1;j<=m;j++){
            bool flag=true;
            for(int jj=1;jj<=j;jj++){
                if(p[jj-1]!='*'){
                    flag=false;
                    break;
                }
            }
            prev[j]=flag;
        }
        for(int i=1;i<=n;i++){
            cur[0]=false;
            for(int j=1;j<=m;j++){
                if(s[i-1]==p[j-1] || p[j-1]=='?') cur[j]=prev[j-1];
                else if(p[j-1]=='*') cur[j]=cur[j-1] || prev[j];
                else cur[j]=false;
            }
            prev=cur;
        }
        return prev[m];
    }
};