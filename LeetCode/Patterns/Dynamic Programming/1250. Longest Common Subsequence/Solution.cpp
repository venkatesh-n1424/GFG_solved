class Solution {
public:
    // int solve(int i1,int i2,string& s1,string& s2,vector<vector<int>>& dp){
    //     if(i1==0 || i2==0) return 0;
    //     if(dp[i1][i2]!=-1) return dp[i1][i2];
    //     if(s1[i1-1]==s2[i2-1]) return dp[i1][i2]=1+solve(i1-1,i2-1,s1,s2,dp);
    //     return dp[i1][i2]=max(solve(i1-1,i2,s1,s2,dp),solve(i1,i2-1,s1,s2,dp));
    // }
    int longestCommonSubsequence(string text1, string text2) {
        int n1=text1.size(),n2=text2.size();
        //Tc-O(2^(n1+n2)) sc-O(n1+n2) -> recursion
        //Tc-O(n1*n2) Sc-O(n1*n2+n1+n2)
        //vector<vector<int>> dp(n1+1,vector<int>(n2+1,-1)); 
        //->shifting of index (0 means -1, n means n-1)
        //return solve(n1,n2,text1,text2,dp);
        //vector<vector<int>> dp(n1+1,vector<int>(n2+1,0));//->base case included
        // for(int i=0;i<=n1;i++) dp[i][0]=0;
        // for(int j=0;j<=n2;j++) dp[0][j]=0;
        // for(int i=1;i<=n1;i++){
        //     for(int j=1;j<=n2;j++){
        //         if(text1[i-1]==text2[j-1]) dp[i][j]=1+dp[i-1][j-1];
        //         else{
        //             dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
        //         }
        //     }
        // }
        // return dp[n1][n2];
        vector<int> prev(n2+1,0), cur(n2+1,0);
        for(int i=1;i<=n1;i++){
            for(int j=1;j<=n2;j++){
                if(text1[i-1]==text2[j-1]) cur[j]=1+prev[j-1];
                else{
                    cur[j]=max(prev[j],cur[j-1]);
                }
            }
            prev=cur;
        }
        return prev[n2];
    }
};