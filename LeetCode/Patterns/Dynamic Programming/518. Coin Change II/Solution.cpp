class Solution {
public:
    int solve(int idx,int amt,vector<int>& coins,vector<vector<int>>& dp){
        if(idx==0){
            if(amt%coins[0]==0) return 1;
            return 0;
        }
        if(dp[idx][amt]!=-1) return dp[idx][amt];
        int nt=solve(idx-1,amt,coins,dp);
        int t=0;
        if(coins[idx]<=amt) t=solve(idx,amt-coins[idx],coins,dp);
        return dp[idx][amt]=nt+t;
    }
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<int>> dp(n,vector<int>(amount+1,-1));
        return solve(n-1,amount,coins,dp);
    }
};