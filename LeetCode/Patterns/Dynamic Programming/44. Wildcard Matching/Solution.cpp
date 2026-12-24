class Solution {
public:
    bool solve(int i,int j,string& s,string& p,vector<vector<int>>& dp){
        if(i==0 && j==0) return true;
        if(j==0) return false;
        if(i==0){
            for(int idx=j;j>0;j--) if(p[j-1]!='*') return false;
            return true;
        }
        if(dp[i][j]!=-1) return dp[i][j];
        if(s[i-1]==p[j-1] || p[j-1]=='?') return dp[i][j]=solve(i-1,j-1,s,p,dp);
        if(p[j-1]=='*') return dp[i][j]=solve(i,j-1,s,p,dp) || solve(i-1,j,s,p,dp);
        return false;
    }
    bool isMatch(string s, string p) {
        int n=s.size(),m=p.size();
        //Tc-O(n*m) sc-O(n*m+n+m)
        vector<vector<int>> dp(n+1,vector<int>(m+1,-1));
        return solve(n,m,s,p,dp);
    }
};