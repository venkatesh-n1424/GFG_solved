class Solution {
public:
    // int solve(int i,int buy,int k,int n,vector<int>& prices,vector<vector<vector<int>>>& dp){
    //     if(k==0 || i==n) return 0;
    //     if(dp[i][buy][k]!=-1) return dp[i][buy][k];
    //     int profit;
    //     if(buy){
    //         profit=max(-prices[i]+solve(i+1,0,k,n,prices,dp),solve(i+1,1,k,n,prices,dp));
    //     }
    //     else{
    //         profit=max(prices[i]+solve(i+1,1,k-1,n,prices,dp),solve(i+1,0,k,n,prices,dp));
    //     }
    //     return dp[i][buy][k]=profit;
    // }
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        // vector<vector<vector<int>>> dp(n,vector<vector<int>>(2,vector<int>(k+1,-1)));
        // return solve(0,1,k,n,prices,dp);
        // vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(2,vector<int>(k+1,0)));
        // for(int i=n-1;i>=0;i--){
        //     for(int buy=0;buy<2;buy++){
        //         for(int K=1;K<=k;K++){
        //             int profit;
        //             if(buy){
        //                 profit=max(-prices[i]+dp[i+1][0][K],dp[i+1][1][K]);
        //             }
        //             else profit=max(prices[i]+dp[i+1][1][K-1],dp[i+1][0][K]);
        //             dp[i][buy][K]=profit;
        //         }
        //     }
        // }
        // return dp[0][1][k];
        vector<vector<int>> after(2,vector<int>(k+1,0)), cur(2,vector<int>(k+1,0));
        for(int i=n-1;i>=0;i--){
            for(int buy=0;buy<2;buy++){
                for(int K=1;K<=k;K++){
                    int profit;
                    if(buy){
                        profit=max(-prices[i]+after[0][K],after[1][K]);
                    }
                    else profit=max(prices[i]+after[1][K-1],after[0][K]);
                    cur[buy][K]=profit;
                }
                after=cur;
            }
        }
        return after[1][k];
    }
};