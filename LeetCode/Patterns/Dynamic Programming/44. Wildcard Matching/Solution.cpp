class Solution {
public:
    bool solve(int i,int j,string& s,string& p,vector<vector<int>>& dp){
        if(i<0 && j<0) return true;
        if(j<0) return false;
        if(i<0){
            for(int idx=j;j>=0;j--) if(p[j]!='*') return false;
            return true;
        }
        if(dp[i][j]!=-1) return dp[i][j];
        if(s[i]==p[j] || p[j]=='?') return dp[i][j]=solve(i-1,j-1,s,p,dp);
        if(p[j]=='*') return dp[i][j]=solve(i,j-1,s,p,dp) || solve(i-1,j,s,p,dp);
        return false;
    }
    bool isMatch(string s, string p) {
        int n=s.size(),m=p.size();
        vector<vector<int>> dp(n,vector<int>(m,-1));
        return solve(n-1,m-1,s,p,dp);
    }
};