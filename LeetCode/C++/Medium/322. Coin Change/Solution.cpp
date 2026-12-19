class Solution {
public:
    // int solve(int idx,int amt,vector<int>& coins,vector<vector<int>>& dp){
    //     if(idx==0){
    //         if(amt%coins[0]==0) return amt/coins[0];
    //         return 1e9;
    //     }
    //     if(dp[idx][amt]!=-1) return dp[idx][amt];
    //     int nt=solve(idx-1,amt,coins,dp);
    //     int t=INT_MAX;
    //     if(coins[idx]<=amt) t=1+solve(idx,amt-coins[idx],coins,dp);
    //     return dp[idx][amt]=min(t,nt);
    // }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        //Tc-O(n*amount) Sc-O(n*amount+amount)
        // vector<vector<int>> dp(n,vector<int>(amount+1,-1));
        // int res=solve(n-1,amount,coins,dp);
        // if(res>=1e9) return -1;
        // return res;
        //Tc-O(n*amount) Sc-O(n*amount)
        // vector<vector<int>> dp(n,vector<int>(amount+1,1e9));
        // for(int amt=0;amt<=amount;amt++){
        //     if(amt%coins[0]==0) dp[0][amt]=amt/coins[0];
        // }
        // for(int i=1;i<n;i++){
        //     for(int amt=0;amt<=amount;amt++){
        //         int nt=dp[i-1][amt];
        //         int t=INT_MAX;
        //         if(coins[i]<=amt) t=1+dp[i][amt-coins[i]];
        //         dp[i][amt]=min(nt,t);
        //     }
        // }
        // int res=dp[n-1][amount];
        // if(res>=1e9) return -1;
        // return res;
        vector<int> prev(amount+1,1e9),cur(amount+1,0);
        for(int amt=0;amt<=amount;amt++){
            if(amt%coins[0]==0) prev[amt]=amt/coins[0];
        }
        for(int i=1;i<n;i++){
            for(int amt=0;amt<=amount;amt++){
                int nt=prev[amt];
                int t=INT_MAX;
                if(coins[i]<=amt) t=1+cur[amt-coins[i]];
                cur[amt]=min(nt,t);
            }
            prev=cur;
        }
        int res=prev[amount];
        if(res>=1e9) return -1;
        return res;
    }
};