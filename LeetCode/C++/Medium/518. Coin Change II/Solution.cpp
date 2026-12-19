class Solution {
public:
    // int solve(int idx,int amt,vector<int>& coins,vector<vector<int>>& dp){
    //     if(idx==0){
    //         if(amt%coins[0]==0) return 1;
    //         return 0;
    //     }
    //     if(dp[idx][amt]!=-1) return dp[idx][amt];
    //     int nt=solve(idx-1,amt,coins,dp);
    //     int t=0;
    //     if(coins[idx]<=amt) t=solve(idx,amt-coins[idx],coins,dp);
    //     return dp[idx][amt]=nt+t;
    // }
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        //Tc-O(n*amount) Sc-O(n*amount+amount)
        // vector<vector<int>> dp(n,vector<int>(amount+1,-1));
        // return solve(n-1,amount,coins,dp);
        vector<vector<long long>> dp(n,vector<long long>(amount+1,0));
        for(int amt=0;amt<=amount;amt++) {
            if(amt%coins[0]==0) dp[0][amt]=1;
        }
        for(int i=1;i<n;i++){
            for(int amt=0;amt<=amount;amt++){
                long long nt=dp[i-1][amt];
                long long t=0;
                if(coins[i]<=amt) t=dp[i][amt-coins[i]];
                dp[i][amt]=nt+t;
            }
        }
        return dp[n-1][amount];
    }
};