class Solution {
public:
    string shortestCommonSupersequence(string str1, string str2) {
        int n=str1.size(),m=str2.size();
        vector<vector<int>> dp(n+1,vector<int>(m+1,0));
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(str1[i-1]==str2[j-1]) dp[i][j]=1+dp[i-1][j-1];
                else{
                    dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }
        int scs=n+m-dp[n][m];
        string res="";
        for(int i=0;i<scs;i++) res+='$';
        int idx=scs-1,i=n,j=m;
        while(i>0 && j>0){
            if(str1[i-1]==str2[j-1]){
                res[idx]=str1[i-1];
                idx--;
                i--;
                j--;
            }
            else{
                if(dp[i-1][j]>dp[i][j-1]){
                    res[idx]=str1[i-1];
                    i--;
                }
                else{
                    res[idx]=str2[j-1];
                    j--;
                }
                idx--;
            }
        }
        while(i>0){
            res[idx]=str1[i-1];
            i--;
            idx--;
        }
        while(j>0){
            res[idx]=str2[j-1];
            j--;
            idx--;
        }
        return res;
    }
};