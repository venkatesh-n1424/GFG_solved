class Solution {
public:
    int solve(int idx,int amt,vector<int>& coins,vector<vector<int>>& dp){
        if(idx==0){
            if(amt%coins[0]==0) return amt/coins[0];
            return 1e9;
        }
        if(dp[idx][amt]!=-1) return dp[idx][amt];
        int nt=solve(idx-1,amt,coins,dp);
        int t=INT_MAX;
        if(coins[idx]<=amt) t=1+solve(idx,amt-coins[idx],coins,dp);
        return dp[idx][amt]=min(t,nt);
    }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<vector<int>> dp(n,vector<int>(amount+1,-1));
        int res=solve(n-1,amount,coins,dp);
        if(res>=1e9) return -1;
        return res;
    }
};